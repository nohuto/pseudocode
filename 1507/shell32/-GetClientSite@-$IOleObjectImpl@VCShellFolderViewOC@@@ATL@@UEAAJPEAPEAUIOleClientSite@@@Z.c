/*
 * XREFs of ?GetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x1804AA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetClientSite(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rsi

  v2 = 0;
  if ( a1 )
    v3 = a1 - 264;
  else
    v3 = 0LL;
  if ( a2 )
  {
    *a2 = *(_QWORD *)(v3 + 96);
    v4 = *(_QWORD *)(v3 + 96);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(v3 + 96));
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v2;
}
