/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8
 * Callers:
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x180240230 (--R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1800F2B84 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180239BA0 (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2@V-$cloud_sto.c)
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023EC4C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@AEBV01@@Z @ 0x18023ED38 (--0-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@AEBV01@@Z.c)
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x18023EE38 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18023F7F0 (--1-$out_param_t@V-$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_excep.c)
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x18023F898 (--1-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1802401A4 (--6-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180242504 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180244A18 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  const char *v14; // rax
  const char *v15; // r9
  int v17[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h]
  __int64 *v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B8h]
  int v24; // [rsp+58h] [rbp-B0h]
  __int16 v25; // [rsp+60h] [rbp-A8h]
  _BYTE v26[16]; // [rsp+68h] [rbp-A0h] BYREF
  int v27; // [rsp+78h] [rbp-90h]
  int v28; // [rsp+80h] [rbp-88h]
  __int16 v29; // [rsp+88h] [rbp-80h]
  _BYTE v30[16]; // [rsp+90h] [rbp-78h] BYREF
  int v31; // [rsp+A0h] [rbp-68h]
  int v32; // [rsp+A8h] [rbp-60h]
  _BYTE pExceptionObject[88]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v3 = a1;
  v20 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v17[1] = 1;
  v17[0] = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 72))(a2, v17);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x681,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4,
      v17[0]);
  *(_DWORD *)(v3 + 140) = v17[0] == 1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, v3 + 120);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68D,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5,
      v17[0]);
  v6 = *(_QWORD *)(v3 + 128);
  *(_QWORD *)(v3 + 128) = a2;
  (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v18 = 0LL;
  v7 = *a2;
  v21 = &v18;
  v22 = 0LL;
  LOBYTE(v23) = 1;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 56))(a2, &v22);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69B,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8,
      v17[0]);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(&v21);
  if ( v18 )
  {
    v19 = v18;
    (*(void (**)(void))(*(_QWORD *)v18 + 8LL))();
    v9 = wil::cloud_store::buffer_to_blob(&v21, &v19);
    boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(v30, v9);
    v11 = *(_DWORD *)(v10 + 16);
    v31 = v11;
    v32 = 0;
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(&v21);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v19);
    boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(v26, v30);
    try
    {
      v27 = v11;
      v28 = 0;
      v29 = 1;
      if ( !(unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(v26) )
      {
        v12 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>(&v21);
        v13 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(
                v12,
                "Unmarshaling failed: unsupported protocol");
        v14 = (const char *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->(v13);
        bond::CoreException::CoreException((bond::CoreException *)pExceptionObject, v14);
        throw (bond::CoreException *)pExceptionObject;
      }
      boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(&v21, v26);
      v23 = v27;
      v24 = v28;
      v25 = v29;
      bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        (bond::InputBuffer *)&v21,
        v3);
      *(_BYTE *)(v3 + 136) = 0;
      boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(v26);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v15);
      *(_BYTE *)(v20 + 137) = 1;
      v3 = v20;
    }
    boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(v30);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v18);
  return v3;
}
