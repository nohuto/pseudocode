/*
 * XREFs of ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLocalCopyHelper::BindToStream(__int64 a1, char a2, IBindCtx *a3, struct IStream **a4)
{
  bool v4; // zf
  int RemoteStream; // eax
  HRESULT v7; // ebx
  struct _FILETIME v9; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v4 = *(_BYTE *)(a1 + 90) == 0;
  v9 = 0LL;
  if ( v4 )
  {
    RemoteStream = CLocalCopyHelper::_GetRemoteStream(a1 - 8, a2, (__int64)a3, a3, a4, &v9);
  }
  else
  {
    RemoteStream = CLocalCopyHelper::_GetLocalStream((WCHAR *)(a1 - 8), 0LL, a4, &v9);
  }
  v7 = RemoteStream;
  if ( RemoteStream >= 0 )
  {
    v7 = IStream_Reset(*a4);
    if ( v7 < 0 )
    {
      SafeRelease<IUpdatableItemSet>((IUnknown *)a4);
    }
  }
  return (unsigned int)v7;
}
