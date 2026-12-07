/*
 * XREFs of MiWriteEnclavePte
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCopyPagesIntoEnclave
 *     MiProtectEnclavePages
 * Callees:
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiReadPteShadow
 *     MiSanitizeShadowPxe
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiWriteEnclavePte(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3, int a4, int a5)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 p_Blink; // rsi
  __int64 *v11; // r12
  KIRQL v12; // bp
  __int64 v13; // r10
  int v14; // eax
  _BOOL8 v15; // rdx
  unsigned int v16; // r8d
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  p_Blink = (__int64)&CurrentThread->ApcState.Process[2].ReadyListHead.Blink;
  v11 = (__int64 *)(((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( a5 )
  {
    v12 = MiLockWorkingSetShared((__int64)&CurrentThread->ApcState.Process[2].ReadyListHead.Blink);
    MiMakeSystemAddressValid(BugCheckParameter4, (*(_DWORD *)(a3 + 48) >> 10) & 0x7F, v12, 0);
  }
  else
  {
    v12 = 17;
  }
  if ( a4 )
  {
    result = MiWriteValidPteNewProtection(BugCheckParameter4, a2);
  }
  else
  {
    v13 = *(_QWORD *)BugCheckParameter4;
    if ( BugCheckParameter4 < 0xFFFFF6FB7DBED000uLL || BugCheckParameter4 > 0xFFFFF6FB7DBED7F8uLL )
    {
      v20 = a2;
      v14 = 0;
    }
    else
    {
      MiReadPteShadow(BugCheckParameter4, *(_QWORD *)BugCheckParameter4);
      v20 = a2;
      v14 = MiSanitizeShadowPxe(v19, (__int64)&v20);
      a2 = v20;
    }
    *(_QWORD *)BugCheckParameter4 = a2;
    if ( v14 )
    {
      MiWritePteShadow(BugCheckParameter4, a2);
    }
    v15 = 1LL;
    if ( v13 )
    {
      v16 = 0;
      v15 = (v13 & 0xC00) != 2048;
    }
    else
    {
      v16 = 1;
    }
    result = v15 | v16;
    if ( result )
    {
      result = MiUpdateAwePageTable(v11, v15, v16);
    }
  }
  if ( a5 )
  {
    MiUnlockPageTableInternal(p_Blink, (unsigned __int64)v11);
    LOBYTE(v18) = v12;
    return MiUnlockWorkingSetShared(p_Blink, v18);
  }
  return result;
}
