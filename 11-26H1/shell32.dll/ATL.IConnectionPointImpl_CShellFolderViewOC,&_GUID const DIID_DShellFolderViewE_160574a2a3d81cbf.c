/*
 * XREFs of ?_LocCPQueryInterface@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::_LocCPQueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  const struct _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &IID_IConnectionPoint, a3, a1) && !(unsigned int)ATL::InlineIsEqualUnknown(v4) )
  {
    return 2147500034LL;
  }
  *v5 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}
