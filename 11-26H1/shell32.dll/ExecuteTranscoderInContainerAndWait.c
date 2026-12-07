/*
 * XREFs of ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1thread@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?join@thread@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___
 *     std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall ExecuteTranscoderInContainerAndWait(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  HRESULT ClassObject; // ebx
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  LPVOID *ppv; // [rsp+20h] [rbp-98h]
  void *v15; // [rsp+30h] [rbp-88h] BYREF
  LPVOID v16; // [rsp+38h] [rbp-80h] BYREF
  HRESULT v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 pv; // [rsp+48h] [rbp-70h] BYREF
  void *v19; // [rsp+50h] [rbp-68h] BYREF
  char v20; // [rsp+58h] [rbp-60h]
  const WCHAR *v21[5]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl);
  v16 = 0LL;
  ClassObject = CoGetClassObject(
                  &CLSID_TranscodeWallpaperStatics,
                  4u,
                  0LL,
                  &GUID_bab68806_c880_59d9_806e_92aa9c0bd9ac,
                  &v16);
  v17 = ClassObject;
  v21[0] = (const WCHAR *)&v16;
  v21[1] = a1;
  v21[2] = a2;
  v21[3] = a3;
  v21[4] = a4;
  if ( ClassObject == -2147417843 )
  {
    v9 = operator new(0x18uLL);
    if ( v9 )
    {
      *v9 = &v16;
      v9[1] = v21;
      v9[2] = &v17;
    }
    LODWORD(ppv) = 0;
    pv = _o__beginthreadex(
           0LL,
           0LL,
           (__int64)std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_,
           (__int64)v9,
           (__int64)ppv,
           (__int64)&v19,
           (__int64)v9);
    if ( pv )
    {
      v15 = 0LL;
      std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______(&v15);
      std::thread::join((std::thread *)&pv);
      v10 = v17;
      std::thread::~thread((std::thread *)&pv);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      return v10;
    }
    LODWORD(v19) = 0;
    std::_Throw_Cpp_error(6LL);
  }
  if ( ClassObject >= 0 )
  {
    LODWORD(v15) = 0;
    v12 = (*(__int64 (__fastcall **)(LPVOID, void **))(*(_QWORD *)v16 + 48LL))(v16, &v15);
    v13 = v12;
    if ( v12 >= 0 )
    {
      LODWORD(pv) = 10000;
      HIDWORD(pv) = (_DWORD)v15;
      v19 = 0LL;
      v20 = 0;
      v13 = ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___(&pv, v21);
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        291LL,
        (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
        (const char *)(unsigned int)v12);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      289LL,
      (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
      (const char *)(unsigned int)ClassObject);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    return (unsigned int)ClassObject;
  }
}
