/*
 * XREFs of ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801AE460
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@V?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18004BF90 (--4-$ComPtr@V-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801AE2F0 (-DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSes.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::NotifySessionChange(
        SystemSettings::OptionalFeatures::CCbsSessionListener *a1,
        struct ICbsSession *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // eax
  size_t *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v4 = SystemSettings::OptionalFeatures::CCbsSessionListener::DisplaySessionInformation(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 270LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\cbsprogresshelper.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  v7 = operator new(0x28uLL);
  if ( v7 )
  {
    *v7 = &SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable';
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    *((_DWORD *)v7 + 2) = 1;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
    &v12,
    (__int64)v7);
  v8 = (*(__int64 (__fastcall **)(struct ICbsSession *, size_t **))(*(_QWORD *)a2 + 88LL))(a2, &v10);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      274LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\cbsprogresshelper.cpp",
      (const char *)(unsigned int)v8);
    v2 = v12;
    goto LABEL_13;
  }
  v2 = v12;
  if ( v10 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      v12 + 16,
      v10,
      0xFFFFFFFFFFFFFFFFuLL);
  v4 = (*(__int64 (__fastcall **)(struct ICbsSession *, __int64))(*(_QWORD *)a2 + 128LL))(a2, v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 278LL;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_13:
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
