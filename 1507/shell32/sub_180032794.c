/*
 * XREFs of sub_180032794 @ 0x180032794
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     HashAssociation @ 0x180032810 (HashAssociation.c)
 *     sub_180033C54 @ 0x180033C54 (sub_180033C54.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180032794(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = sub_180033C54(a1, &hMem);
  if ( v8 >= 0 )
  {
    v8 = HashAssociation(v7, hMem, a2, a3, a4);
    LocalFree(hMem);
  }
  return (unsigned int)v8;
}
