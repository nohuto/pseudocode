/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800239C4
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x1800238A0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x18036DFC0 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x18036DFF0 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x180023BC4 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x180023BE0 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x180023BF4 (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180096B80 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1800C45AC (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  int v2; // edi
  int v3; // eax
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  char v7; // al
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 i; // rsi
  __int64 v11; // rax
  __int64 v12; // r14
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !*((_BYTE *)this + 118) )
  {
    v3 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
      v3 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    v2 = v3 | 1;
    if ( !*((_BYTE *)this + 113) )
      v2 = v3;
    if ( *((_BYTE *)this + 116) )
      v2 |= 8u;
  }
  v4 = 0LL;
  for ( LODWORD(v17) = v2; v4 < *((_QWORD *)this + 17); ++v4 )
  {
    v5 = *((_QWORD *)this + 16);
    v6 = *(_QWORD *)(v5 + 8 * v4);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * v4));
      CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
        v6,
        &v17);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( *((_BYTE *)this + 118) )
  {
    v7 = 0;
  }
  else if ( *((_BYTE *)this + 113)
         || *((_BYTE *)this + 114)
         || *((_BYTE *)this + 115)
         || (v7 = 0, *((_BYTE *)this + 116)) )
  {
    v7 = 1;
  }
  if ( *((_BYTE *)this + 112) != v7 )
  {
    *((_BYTE *)this + 112) = v7;
    CImmersiveSessionIdleDetector::_PublishWNF(this);
    _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
      (_lambda_aec159daf75c9a566e43618f77172940_ *)&v17,
      this);
    for ( i = 0LL; i < *((_QWORD *)this + 17); ++i )
    {
      v11 = *((_QWORD *)this + 16);
      v12 = *(_QWORD *)(v11 + 8 * i);
      if ( v12 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(v11 + 8 * i));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v12,
          &v17);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( (unsigned int)dword_1804D4188 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804D4188, 0x200000000000LL, v8, v9) )
    {
      v18 = *((unsigned __int8 *)this + 112);
      v19 = 0x1000000LL;
      LODWORD(v17) = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v14,
        (unsigned int)&unk_180486CC3,
        v15,
        v16,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v19);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
