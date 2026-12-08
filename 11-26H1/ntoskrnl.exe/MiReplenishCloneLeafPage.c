/*
 * XREFs of MiReplenishCloneLeafPage
 * Callers:
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPteCopy
 * Callees:
 *     MiComputePreferredNode
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockClonePageTable
 *     MiUnlockWorkingSetShared
 *     MiWaitForFreePage
 */

__int64 __fastcall MiReplenishCloneLeafPage(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // r15
  __int64 v4; // r10
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r11
  unsigned __int8 v8; // al
  unsigned int v9; // ebx
  __int64 Page; // rax
  __int64 v11; // rdx
  KIRQL v12; // al
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp+8h]

  BugCheckParameter4 = *(_QWORD *)(a1 + 304);
  v1 = 1;
  v14 = 0LL;
  v3 = *(_QWORD *)a1;
  v5 = MiComputePreferredNode(*(_QWORD *)(a1 + 8) + 1024LL, *(_QWORD *)(a1 + 272)) + 1;
  v6 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v4 + 1198));
  MiInitializePageColorBase(v7, 3, v5, (__int64)&v14);
  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)v14, 1u);
  v9 = v8 | DWORD2(v14) & 0xFFFFFF00;
  while ( 1 )
  {
    Page = MiGetPage(v6, v9, 1u);
    if ( Page != -1 )
    {
      break;
    }
    MiUnlockClonePageTable(a1, ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    LOBYTE(v11) = *(_BYTE *)(a1 + 40);
    MiUnlockWorkingSetShared(v3 + 1024, v11);
    MiWaitForFreePage(v6, 0);
    v1 = 0;
    v12 = MiLockWorkingSetShared((_KPROCESS *)(v3 + 1024));
    *(_BYTE *)(a1 + 40) = v12;
    MiMakeSystemAddressValid(BugCheckParameter4, v5, v12, 0);
  }
  *(_QWORD *)(a1 + 336) = Page;
  return v1;
}
