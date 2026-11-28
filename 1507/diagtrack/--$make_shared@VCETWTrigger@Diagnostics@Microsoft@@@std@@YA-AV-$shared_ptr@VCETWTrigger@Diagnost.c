/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x18008CDFC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z @ 0x18008EF10 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger>(_QWORD *a1)
{
  char *v2; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rsi

  v2 = (char *)operator new(0x180uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
    v4 = v2 + 16;
    if ( v2 != (char *)-16LL )
    {
      Microsoft::Diagnostics::CETWTrigger::CETWTrigger(v2 + 16, &GUID_NULL, 0LL);
      *v4 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
    }
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, v3 + 16, v3);
  return a1;
}
