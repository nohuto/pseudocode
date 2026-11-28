/*
 * XREFs of ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18042E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1804142F4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18041B944 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180424400 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18053D228 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetAppExtensionListCondition(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int FileTypes; // edi
  struct _DPA *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  const PROPERTYKEY *v10; // r9
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  struct _DPA *v13; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h]
  _BYTE v16[24]; // [rsp+60h] [rbp-20h] BYREF

  v15 = -2LL;
  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  FileTypes = CPickerController::_GetFileTypes(a1, &v12);
  if ( FileTypes >= 0 )
  {
    v13 = 0LL;
    FileTypes = FillFileTypesArray(v12, &v13);
    v7 = v13;
    if ( FileTypes >= 0 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 160LL))(a1, v14, v16);
      if ( v7 )
        v8 = *(_DWORD *)v7;
      else
        v8 = 0;
      if ( v8 )
        v9 = *((_QWORD *)v7 + 1);
      else
        v9 = 0LL;
      v10 = (const PROPERTYKEY *)v16;
      if ( !v8 )
        v10 = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(a2, 1LL, 0LL, v10, v9, v8, a3);
    }
    if ( v7 && !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)FileTypes;
}
