/*
 * XREFs of ?_LocCPQueryInterface@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AD850
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::_LocCPQueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  int v7; // r10d

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &IID_IConnectionPoint)
    && (*v6 != v7 || v6[1] != v7 || v6[2] != 192 || v6[3] != 1174405120) )
  {
    return 2147500034LL;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
