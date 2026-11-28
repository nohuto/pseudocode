/*
 * XREFs of sub_180474330 @ 0x180474330
 * Callers:
 *     ??$_EnforceNoInPageException@V_lambda_c8326c46d0cadeabfb5bc79a348c792a_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_c8326c46d0cadeabfb5bc79a348c792a_@@@Z @ 0x180473EC0 (--$_EnforceNoInPageException@V_lambda_c8326c46d0cadeabfb5bc79a348c792a_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180474330(__int64 *a1)
{
  __int64 v1; // rdx
  char v3; // di
  _BYTE FileInformation[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  if ( *(_DWORD *)*a1 == 2 )
  {
    v3 = 1;
    if ( (unsigned __int64)(*(_QWORD *)(v1 + 8) - 1LL) <= 0xFFFFF && *(_QWORD *)(v1 + 16) == *(_QWORD *)a1[1] )
    {
      if ( !GetFileInformationByHandleEx(*(HANDLE *)a1[3], FileStandardInfo, FileInformation, 0x18u)
        || v6 != (((unsigned __int64)(*(_QWORD *)(*a1 + 8) + *(_QWORD *)(*a1 + 16) - 1LL) / *(_QWORD *)(*a1 + 8) + 7) >> 3)
               + 31 )
      {
        v3 = 0;
      }
      *(_BYTE *)a1[2] = v3;
    }
  }
  return 0LL;
}
