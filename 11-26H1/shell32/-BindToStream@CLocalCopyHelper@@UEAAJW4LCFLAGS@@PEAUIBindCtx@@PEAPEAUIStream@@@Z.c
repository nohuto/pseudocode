/*
 * XREFs of ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x18041A0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18041C150 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18041C2C4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 */

__int64 __fastcall CLocalCopyHelper::BindToStream(__int64 a1, __int64 a2, __int64 a3, struct IStream **a4)
{
  bool v4; // zf
  int RemoteStream; // eax
  HRESULT v7; // ebx
  struct _FILETIME v9; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v4 = *(_BYTE *)(a1 + 90) == 0;
  v9 = 0LL;
  if ( v4 )
    RemoteStream = CLocalCopyHelper::_GetRemoteStream(a1 - 8, a2, a3, a3, a4, &v9);
  else
    RemoteStream = CLocalCopyHelper::_GetLocalStream((CLocalCopyHelper *)(a1 - 8), 0, a4, &v9);
  v7 = RemoteStream;
  if ( RemoteStream >= 0 )
  {
    v7 = IStream_Reset(*a4);
    if ( v7 < 0 )
      SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  }
  return (unsigned int)v7;
}
