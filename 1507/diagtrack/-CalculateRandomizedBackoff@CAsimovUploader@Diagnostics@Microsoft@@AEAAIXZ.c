/*
 * XREFs of ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ @ 0x180064784
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180001FD0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?RVrandom_device@std@@@?$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z @ 0x1800495B8 (--$-RVrandom_device@std@@@-$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x1800DDC48 (-_Random_device@std@@YAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  double v1; // xmm3_8
  double v2; // xmm2_8
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // eax
  int v8[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  void *v10[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = -2LL;
  v1 = (double)*((int *)this + 184);
  v2 = (double)*((int *)this + 182);
  v3 = (int)((100.0 - v1) / 100.0 * v2);
  v4 = (int)((v1 + 100.0) / 100.0 * v2);
  v5 = *((_DWORD *)this + 180);
  if ( v3 <= v5 )
    v3 = *((_DWORD *)this + 180);
  if ( v4 <= v5 )
    v4 = *((_DWORD *)this + 180);
  if ( v3 > v4 )
  {
    v6 = wil::verify_hresult<long>(0x80004005);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1939LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)v6);
    __debugbreak();
  }
  v11 = 15LL;
  v10[2] = 0LL;
  LOBYTE(v10[0]) = 0;
  std::string::assign(v10, (char *)&psz.Data1 + 2, 0LL);
  std::_Random_device();
  if ( v11 >= 0x10 )
    operator delete(v10[0]);
  v8[0] = v3;
  v8[1] = v4;
  return std::uniform_int<unsigned int>::operator()<std::random_device>(v8);
}
