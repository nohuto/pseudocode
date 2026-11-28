/*
 * XREFs of ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x140046AD0
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140036C30 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall CGlobalStore::SetMsv10ProcessOptions(CGlobalStore *this, unsigned __int8 a2, int a3)
{
  ULONG v5; // edx
  void *v6; // rcx
  NTSTATUS v7; // ebx
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  NTSTATUS v11; // [rsp+40h] [rbp-30h] BYREF
  ULONG v12; // [rsp+44h] [rbp-2Ch] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h]

  v12 = 0;
  ProtocolSubmitBuffer = 0LL;
  v15 = a2;
  v5 = *((_DWORD *)this + 23);
  v6 = (void *)*((_QWORD *)this + 9);
  HIDWORD(ProtocolSubmitBuffer) = a3;
  Buffer = 0LL;
  v11 = 0;
  LODWORD(ProtocolSubmitBuffer) = 12;
  v7 = LsaCallAuthenticationPackage(v6, v5, &ProtocolSubmitBuffer, 0xCu, &Buffer, &v12, &v11);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v7 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 11;
      goto LABEL_15;
    }
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
         && v11 < 0 )
  {
    v7 = v11;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 10;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v7);
    }
  }
  else
  {
    *((_DWORD *)this + 25) = a3;
  }
  return (unsigned int)v7;
}
