/*
 * XREFs of CreateDisplayNameRemapTransferSource @ 0x1802650E4
 * Callers:
 *     ?CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180302200 (-CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x1802649A0 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041B004 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateDisplayNameRemapTransferSource(struct IShellItem *a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT Instance; // ebp
  _QWORD *v7; // rax
  void *v8; // rsi
  __int64 v9; // rdi
  BOOL v11[2]; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  Instance = CFSTransfer::s_CreateInstance(a1, a2, 0LL, &GUID_00adb003_bde9_45c6_8e29_d09f9353e108, (void **)v11);
  if ( Instance >= 0 )
  {
    Instance = -2147024882;
    v7 = DirectUI::HAllocAndZero((DirectUI *)0x20);
    v8 = v7;
    if ( v7 )
    {
      v9 = *(_QWORD *)v11;
      v7[3] = 0LL;
      *v7 = &CDisplayNameRemapTransferSource::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      Instance = QISearch(v8, &stru_18062DE70, a3, a4);
      CDisplayNameRemapTransferSource::Release((CDisplayNameRemapTransferSource *)v8);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
  }
  return (unsigned int)Instance;
}
