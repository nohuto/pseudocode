/*
 * XREFs of MiDemoteSlabEntries
 * Callers:
 *     MiFreeUnusedSlabPages
 *     MiWaitForFreePage
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     __security_check_cookie
 *     KeGenericCallDpcEx
 *     memset_0
 *     MiLogSlabEntriesDemote
 */

void __fastcall MiDemoteSlabEntries(__int64 a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  int v5[4]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int16 *v6; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v7[88]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v8; // [rsp+90h] [rbp-28h]

  memset_0(&v6, 0, 0x68uLL);
  if ( *(_QWORD *)(a1 + 23512) )
  {
    CurrentThread = KeGetCurrentThread();
    KiSetSystemPriorityThread((ULONG_PTR)CurrentThread, 30);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 21520), 1, 0) )
    {
      v5[0] = 30;
      KiClearSystemPriority((ULONG_PTR)CurrentThread, v5);
    }
    else
    {
      memset_0(v7, 0, sizeof(v7));
      v6 = (unsigned __int16 *)a1;
      v8 = -1LL;
      KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)&v6);
      v5[0] = 30;
      _InterlockedExchange((volatile __int32 *)(a1 + 21520), 0);
      KiClearSystemPriority((ULONG_PTR)CurrentThread, v5);
      MiLogSlabEntriesDemote(&v6, a2);
    }
  }
}
