/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18008CEB8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?CreateForwarder@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FE60 (-CreateForwarder@CETWTrigger@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@VIForwarder@Diagnostics@.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C159C (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char const &,bool,std::wstring const &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        _BYTE *a5,
        __int64 a6)
{
  _DWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx

  v10 = operator new(0x78uLL);
  v12 = (__int64)v10;
  if ( v10 )
  {
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
    if ( v10 != (_DWORD *)-16LL )
    {
      LOBYTE(v11) = *a4;
      Microsoft::Diagnostics::CETWForwarder::CETWForwarder(v10 + 4, a2, *a3, v11, *a5, a6, 0, -2LL, v10, v10 + 4);
    }
  }
  else
  {
    v12 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, v12 + 16, v12);
  return a1;
}
