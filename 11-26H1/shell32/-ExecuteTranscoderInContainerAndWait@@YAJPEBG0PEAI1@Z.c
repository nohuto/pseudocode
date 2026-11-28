/*
 * XREFs of ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x180086E64
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180504234 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?join@thread@std@@QEAAXXZ @ 0x1801F2A10 (-join@thread@std@@QEAAXXZ.c)
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___ @ 0x180233BBC (ProcessHangGuard--Run__lambda_134e06f2025dbf5495d2a2246d2361f7___.c)
 *     ??1thread@std@@QEAA@XZ @ 0x18023967C (--1thread@std@@QEAA@XZ.c)
 *     std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______ @ 0x18023A308 (std--unique_ptr_std--tuple__lambda_8ca2c582d594d912872b22537054e923____std--default_delete_std--.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18042EE98 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18050E0B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperIn_ea_18050E0B4.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall ExecuteTranscoderInContainerAndWait(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  HRESULT ClassObject; // ebx
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+30h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-80h] BYREF
  HRESULT v16; // [rsp+40h] [rbp-78h] BYREF
  __int64 pv; // [rsp+48h] [rbp-70h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h] BYREF
  char v19; // [rsp+58h] [rbp-60h]
  _QWORD v20[5]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl);
  ppv = 0LL;
  ClassObject = CoGetClassObject(
                  &CLSID_TranscodeWallpaperStatics,
                  4u,
                  0LL,
                  &GUID_bab68806_c880_59d9_806e_92aa9c0bd9ac,
                  &ppv);
  v16 = ClassObject;
  v20[0] = &ppv;
  v20[1] = a1;
  v20[2] = a2;
  v20[3] = a3;
  v20[4] = a4;
  if ( ClassObject == -2147417843 )
  {
    v9 = operator new(0x18uLL);
    if ( v9 )
    {
      *v9 = &ppv;
      v9[1] = v20;
      v9[2] = &v16;
    }
    pv = _o__beginthreadex(
           0LL,
           0LL,
           std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_,
           v9,
           0,
           &v18,
           v9);
    if ( pv )
    {
      v14 = 0LL;
      std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______(&v14);
      std::thread::join((std::thread *)&pv);
      v10 = v16;
      std::thread::~thread((std::thread *)&pv);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v10;
    }
    LODWORD(v18) = 0;
    std::_Throw_Cpp_error(6);
  }
  if ( ClassObject >= 0 )
  {
    LODWORD(v14) = 0;
    v12 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &v14);
    v13 = v12;
    if ( v12 >= 0 )
    {
      LODWORD(pv) = 10000;
      HIDWORD(pv) = v14;
      v18 = 0LL;
      v19 = 0;
      v13 = ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___(&pv);
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (int)"shell\\shell32\\unicpp\\dutil.cpp",
        (const char *)(unsigned int)v12);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (int)"shell\\shell32\\unicpp\\dutil.cpp",
      (const char *)(unsigned int)ClassObject);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return (unsigned int)ClassObject;
  }
}
