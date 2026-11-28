/*
 * XREFs of ?RuntimeClassInitialize@ModalWindowExperienceOptions@@QEAAJXZ @ 0x1804FF3D8
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1804FE808 (--$MakeAndInitialize@VModalWindowExperienceOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800610C8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800635B8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801CF078 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::RuntimeClassInitialize(ModalWindowExperienceOptions *this)
{
  _QWORD *v2; // r14
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 88);
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Foundation.Collections.PropertySet");
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         *v3,
         (__int64)v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 134LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v2)(
         *v2,
         &GUID_236aac9d_fb12_5c4d_a41c_9e445fb4d7ec,
         (char *)this + 96);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 136LL;
    goto LABEL_3;
  }
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         v2,
         (__int64)this + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 137LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v2)(
         *v2,
         &GUID_fe2f3d47_5d47_5499_8374_430c7cda0204,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 138LL;
    goto LABEL_3;
  }
  return 0LL;
}
