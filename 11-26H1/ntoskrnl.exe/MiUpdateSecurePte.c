/*
 * XREFs of MiUpdateSecurePte
 * Callers:
 *     MiAllocateWsle
 *     MiTradeActivePage
 * Callees:
 *     KeSetPagePrivilege
 *     MiGetPagePrivilege
 */

__int64 __fastcall MiUpdateSecurePte(struct _LIST_ENTRY *BugCheckParameter2, char a2, ULONG_PTR a3)
{
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  result = MiGetPagePrivilege(a3, 2, (unsigned __int64)&v7);
  if ( (_DWORD)result )
  {
    result = KeSetPagePrivilege(
               (__int64)(a3 + 0x220000000000LL) / 48,
               (__int64)BugCheckParameter2,
               &v7,
               (a2 & 0x20) != 0 ? 512 : 2560);
    if ( (_DWORD)result == -2147483595 )
    {
      if ( *(__int64 *)(a3 + 40) >= 0
        || BugCheckParameter2 < stru_140E2D510.MutantListHead.Blink
        || (result = *(_QWORD *)&stru_140E2D510.AbWaitEntryCount,
            (unsigned __int64)BugCheckParameter2 >= *(_QWORD *)&stru_140E2D510.AbWaitEntryCount) )
      {
        KeBugCheckEx(0x1Au, 0x51517uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
      }
    }
    else if ( (int)result < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51510uLL, a3, (int)result, 0LL);
    }
  }
  return result;
}
