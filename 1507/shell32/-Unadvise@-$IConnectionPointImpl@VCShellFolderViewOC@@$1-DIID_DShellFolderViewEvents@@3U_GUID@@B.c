/*
 * XREFs of ?Unadvise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJK@Z @ 0x1804ACFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Unadvise(
        __int64 a1,
        int a2)
{
  int *v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 *v5; // rsi
  int v6; // eax
  __int64 v7; // rdx

  v2 = (int *)(a1 + 8);
  v3 = 0;
  if ( a2 )
  {
    v5 = (__int64 *)v2;
    if ( v2[2] >= 2 )
      v5 = *(__int64 **)v2;
    v4 = v5[a2 - 1];
  }
  else
  {
    v4 = 0LL;
  }
  if ( a2 && (v6 = v2[2]) != 0 && (v7 = (unsigned int)(a2 - 1), (unsigned int)v7 < v6) )
  {
    if ( v6 == 1 )
    {
      v2[2] = 0;
    }
    else
    {
      if ( v6 >= 2 )
        v2 = *(int **)v2;
      *(_QWORD *)&v2[2 * v7] = 0LL;
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147220992;
  }
  return v3;
}
