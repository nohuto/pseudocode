/*
 * XREFs of ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?Visit@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJPEBUCEventInformation@23@PEBX_K_N@Z @ 0x1800912D0 (-Visit@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJ.c)
 *     ?PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DA758 (-PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEA.c)
 *     ?StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCPropertySet@23@AEAUValueTypePair@@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DAA94 (-StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCPropertySet@23@AEAUValueTypePair@@V-$sha.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCProper.c)
 *     ?BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800DB318 (-BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CETWTrigger::RecordEventBodyProperties(
        Microsoft::Diagnostics::CETWTrigger *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct Microsoft::Diagnostics::CEventDecoder *a4)
{
  _RTL_CRITICAL_SECTION *v7; // r15
  char v8; // r12
  _QWORD *v9; // r13
  _QWORD *i; // rdi
  int v11; // eax
  char v12; // di
  Microsoft::Diagnostics::ITrigger *v13; // rcx
  __int64 v14; // r8
  const struct _EVENT_RECORD *v15; // [rsp+38h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-41h] BYREF
  __int128 v17; // [rsp+50h] [rbp-31h] BYREF
  __int64 v18; // [rsp+60h] [rbp-21h]
  char *v19; // [rsp+68h] [rbp-19h]
  char v20; // [rsp+70h] [rbp-11h]
  void *v21[3]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int64 v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v18 = -2LL;
  *(_QWORD *)&v16 = a3;
  v15 = a2;
  v7 = (_RTL_CRITICAL_SECTION *)((char *)a4 + 112);
  v19 = (char *)a4 + 112;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)a4 + 112));
  v20 = 1;
  v8 = (*((_BYTE *)a2 + 4) & 0x20) != 0;
  *((_QWORD *)a4 + 21) = *((_QWORD *)a2 + 2);
  *((_QWORD *)a4 + 9) = (char *)this + 16;
  *((_DWORD *)a4 + 20) = 3;
  v9 = (_QWORD *)*((_QWORD *)a4 + 12);
  for ( i = (_QWORD *)*((_QWORD *)a4 + 11); i != v9; i += 2 )
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(i);
  *((_QWORD *)a4 + 12) = *((_QWORD *)a4 + 11);
  *((_QWORD *)a4 + 19) = 0LL;
  *((_QWORD *)a4 + 20) = 0LL;
  v11 = Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::Visit(
          (_DWORD)a4,
          v16,
          *((_QWORD *)v15 + 12),
          *((unsigned __int16 *)v15 + 43),
          v8);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      92LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
      (const char *)(unsigned int)v11);
  LeaveCriticalSection(v7);
  v12 = *((_BYTE *)this + 360);
  if ( (*((_BYTE *)this + 192) & 4) == 0 )
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
      (__int64)&gs_lifetimeManager,
      (unsigned int *)&v15,
      0);
    if ( ((unsigned __int8)v15 & 0x20) != 0 || !Microsoft::Diagnostics::ITrigger::BoundToOsPolicies(this) )
    {
      v22 = 7LL;
      v21[2] = 0LL;
      LOWORD(v21[0]) = 0;
      v23 = 0;
      v17 = 0LL;
      Microsoft::Diagnostics::ITrigger::PopulateSIDData(v13, (char *)this + 16, v21, &v17);
      v16 = 0LL;
      v14 = *((_QWORD *)&v17 + 1);
      if ( *((_QWORD *)&v17 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL));
        v14 = *((_QWORD *)&v17 + 1);
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v16, v17, v14);
      Microsoft::Diagnostics::ITrigger::StampWithMSA(this, (char *)this + 16, v21, &v16);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v17);
      if ( v22 >= 8 )
        operator delete(v21[0]);
    }
    if ( v12 )
      Microsoft::Diagnostics::ITrigger::StampWithXToken(
        v13,
        (Microsoft::Diagnostics::CTriggerBuffer *)((char *)qword_1801436E8 + 416),
        (Microsoft::Diagnostics::CETWTrigger *)((char *)this + 16));
  }
}
