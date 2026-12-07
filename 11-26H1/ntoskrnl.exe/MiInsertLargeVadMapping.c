/*
 * XREFs of MiInsertLargeVadMapping
 * Callers:
 *     MiInPagePageTable
 * Callees:
 *     MiConvertWorkingSetLockExclusiveToShared
 *     MiConvertWorkingSetLockSharedToExclusive
 *     MiLockProtoPoolPage
 *     MiMakeValidPte
 *     MiSanitizeShadowPxe
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

__int64 __fastcall MiInsertLargeVadMapping(
        unsigned __int64 a1,
        unsigned __int64 *a2,
        int a3,
        unsigned __int64 *a4,
        int a5,
        int a6)
{
  int v10; // ebp
  _KPROCESS *Process; // r15
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 ValidPte; // rbx
  __int64 result; // rax
  int v18; // eax
  unsigned __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = MiLockProtoPoolPage((ULONG_PTR)a2, 0LL);
  v13 = *a2;
  MiUnlockProtoPoolPage(v12, 0x11u);
  v14 = 0xFFFFFC0000LL;
  v15 = v13 >> 12;
  if ( a3 != 2 )
  {
    v14 = 0xFFFFFFFE00LL;
  }
  ValidPte = MiMakeValidPte(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v15 & v14, a5 | 0x84000000);
  if ( a3 != 1 && !a6 )
  {
    result = MiConvertWorkingSetLockSharedToExclusive((__int64)&Process[2].ReadyListHead.Blink);
    if ( !(_DWORD)result )
    {
      return result;
    }
    v10 = 1;
  }
  v19 = ValidPte;
  v18 = 0;
  if ( (unsigned __int64)a4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a4 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v18 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)&v19);
    ValidPte = v19;
  }
  *a4 = ValidPte;
  if ( v18 )
  {
    MiWritePteShadow((__int64)a4, ValidPte);
  }
  if ( v10 )
  {
    MiConvertWorkingSetLockExclusiveToShared((__int64)&Process[2].ReadyListHead.Blink);
  }
  return 1LL;
}
