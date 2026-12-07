/*
 * XREFs of ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 * Callers:
 *     VideoPortCallout
 * Callees:
 *     __security_check_cookie
 *     CSTPush
 *     memset
 */

__int64 __fastcall SendVideoPortCalloutRequest(struct _POWER_INIT *a1, int *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  _QWORD v9[120]; // [rsp+20h] [rbp-3D8h] BYREF

  if ( (unsigned int)CSTPush(4LL, (__int64)a1, a3) )
  {
    memset(v9, 0, 0x3B8uLL);
    v9[5] = 0LL;
    v9[0] = 0x303B80390LL;
    LODWORD(v9[6]) = 197636;
    *a2 = 1;
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    return LpcRequestPort(*(_QWORD *)(UserSessionState + 72552), (__int64)v9);
  }
  else
  {
    *a2 = 0;
    return 3221225495LL;
  }
}
