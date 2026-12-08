/*
 * XREFs of MiMapImageScpCfgPages
 * Callers:
 *     MiHandleInsertedImageVad
 *     MiMapAllImageScpPages
 * Callees:
 *     MiDecommitPages
 *     MiGetImageExtensionBaseAddress
 *     MiIncrementCombinedPte
 *     MiLockVad
 *     MiMakePrototypePteDirect
 *     MiUnlockVad
 *     PsGetScpCfgPageTypeForProcess
 */

__int64 __fastcall MiMapImageScpCfgPages(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v8; // r10
  _OWORD v9[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v10; // [rsp+70h] [rbp-28h]
  __int64 v11; // [rsp+A0h] [rbp+8h] BYREF

  v10 = 0LL;
  result = *(_QWORD *)(a1 + 1040);
  memset(v9, 0, sizeof(v9));
  if ( (*(_BYTE *)(result + 1189) & 4) != 0 )
  {
    v5 = *(_QWORD *)((*(_QWORD *)(**(_QWORD **)(a2 + 80) + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
    result = PsGetScpCfgPageTypeForProcess(a1, v5 + 72, *(_BYTE *)((v5 + 72) & -(__int64)(v5 != 0)) & 1);
    if ( (_DWORD)result != 4 )
    {
      v6 = *((_QWORD *)&stru_140E2D510.QueueListEntry.Blink + (int)result);
      MiIncrementCombinedPte(a1 + 1024, v6 + 32, 0);
      CurrentThread = KeGetCurrentThread();
      MiLockVad((__int64)CurrentThread, a2);
      MiGetImageExtensionBaseAddress(a2);
      v11 = MiMakePrototypePteDirect(v6 + 32) | 0x800;
      MiDecommitPages(
        ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        1LL,
        0LL,
        (_KPROCESS *)a1,
        (struct _LIST_ENTRY *)a2,
        1,
        &v11,
        (__int64)v9);
      return MiUnlockVad((__int64)CurrentThread, a2);
    }
  }
  return result;
}
