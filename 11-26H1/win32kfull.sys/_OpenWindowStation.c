/*
 * XREFs of _OpenWindowStation
 * Callers:
 *     NtUserOpenWindowStation
 *     xxxResolveDesktop
 *     xxxResolveDesktopForWOW
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall OpenWindowStation(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  NTSTATUS v3; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2;
  v6 = 0LL;
  LODWORD(v5) = a2;
  LOBYTE(v2) = 1;
  v3 = ObOpenObjectByName(a1, ExWindowStationObjectType, v2, 0LL, v5, 0LL, (__int64)&v6);
  if ( v3 < 0 )
  {
    SetLastNtError(v3);
    return 0LL;
  }
  return v6;
}
