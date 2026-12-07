/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554335@Z
 * Callers:
 *     ??$InteractionConfigurationUpdate@UDwmMouseInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmMousewheelInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmPenInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmTouchInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmTouchpadInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        const char **a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        const char **a18,
        const char **a19,
        __int64 a20)
{
  __int64 v22; // rcx
  int v23; // r8d
  const char *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  const char *v27; // rdx
  __int64 v28; // rax
  int v29; // eax
  const char *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  const char *v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  const char *v36; // rdx
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+30h] [rbp-D0h] BYREF
  const char *v39; // [rsp+50h] [rbp-B0h]
  int v40; // [rsp+58h] [rbp-A8h]
  int v41; // [rsp+5Ch] [rbp-A4h]
  __int64 v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h]
  __int64 v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  const char *v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+88h] [rbp-78h]
  int v48; // [rsp+8Ch] [rbp-74h]
  const char *v49; // [rsp+90h] [rbp-70h]
  int v50; // [rsp+98h] [rbp-68h]
  int v51; // [rsp+9Ch] [rbp-64h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  __int64 v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  __int64 v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  __int64 v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  __int64 v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  __int64 v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  const char *v68; // [rsp+120h] [rbp+20h]
  int v69; // [rsp+128h] [rbp+28h]
  int v70; // [rsp+12Ch] [rbp+2Ch]
  const char *v71; // [rsp+130h] [rbp+30h]
  int v72; // [rsp+138h] [rbp+38h]
  int v73; // [rsp+13Ch] [rbp+3Ch]
  __int64 v74; // [rsp+140h] [rbp+40h]
  __int64 v75; // [rsp+148h] [rbp+48h]

  v74 = a20;
  v75 = 4LL;
  v22 = -1LL;
  v23 = 1;
  v24 = *a19;
  if ( *a19 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v24[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v24 = word_1802F709A;
    v26 = 1;
  }
  v72 = v26;
  v71 = v24;
  v73 = 0;
  v27 = *a18;
  if ( *a18 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v27[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v27 = word_1802F709A;
    v29 = 1;
  }
  v69 = v29;
  v66 = a17;
  v64 = a16;
  v62 = a15;
  v60 = a14;
  v58 = a13;
  v56 = a12;
  v54 = a11;
  v52 = a10;
  v68 = v27;
  v70 = 0;
  v67 = 8LL;
  v30 = *a9;
  v65 = 4LL;
  v63 = 4LL;
  v61 = 4LL;
  v59 = 4LL;
  v57 = 4LL;
  v55 = 8LL;
  v53 = 4LL;
  if ( v30 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( v30[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v30 = word_1802F709A;
    v32 = 1;
  }
  v50 = v32;
  v49 = v30;
  v51 = 0;
  v33 = *a8;
  if ( *a8 )
  {
    v34 = -1LL;
    do
    {
      ++v34;
    }
    while ( v33[v34] );
    v35 = v34 + 1;
  }
  else
  {
    v33 = word_1802F709A;
    v35 = 1;
  }
  v47 = v35;
  v44 = a7;
  v42 = a6;
  v46 = v33;
  v48 = 0;
  v45 = 8LL;
  v36 = *a5;
  v43 = 8LL;
  if ( v36 )
  {
    do
    {
      ++v22;
    }
    while ( v36[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v36 = word_1802F709A;
  }
  v39 = v36;
  v40 = v23;
  v41 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0x12u, &v38);
}
