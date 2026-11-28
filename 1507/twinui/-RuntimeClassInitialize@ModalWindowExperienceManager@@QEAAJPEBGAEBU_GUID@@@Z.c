/*
 * XREFs of ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1800D7D2C
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0CN@$$CBGAEBU_GUID@@@Z @ 0x1800D7C50 (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Micr.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D8890 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_cotaskmem_string@AEAPEBG@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAPEBG@Z @ 0x1800D890C (--$make_cotaskmem_string@AEAPEBG@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::RuntimeClassInitialize(
        ModalWindowExperienceManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  __int64 cotaskmem; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-50h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12[1] = -2LL;
  v12[0] = a2;
  cotaskmem = wil::make_cotaskmem_string<unsigned short const * &>(&pv, v12);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
    (char *)this + 160,
    cotaskmem);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !*((_QWORD *)this + 20) )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 444LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v9);
    return v7;
  }
  v13[0] = *a3;
  v13[1] = 0LL;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (ModalWindowExperienceManager *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v13,
         1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 446LL;
    goto LABEL_8;
  }
  return v7;
}
