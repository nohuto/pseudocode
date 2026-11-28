/*
 * XREFs of DataObj_CanGoAsync @ 0x1804087BC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180071140 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802BA9E4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     TransferFileContents @ 0x180480EBC (TransferFileContents.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 */

__int64 __fastcall DataObj_CanGoAsync(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  unsigned int v2; // esi
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v3 = (**a1)(a1, &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4, &v5);
  if ( v3 < 0 )
  {
    if ( v3 == -2147467262 )
      LOBYTE(v2) = (unsigned int)DataObj_GetDWORD(a1, (unsigned __int16)word_1807125D2, 0LL) == 1;
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 32LL))(v5, &v6) >= 0 && v6 )
      LOBYTE(v2) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, 0LL) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
