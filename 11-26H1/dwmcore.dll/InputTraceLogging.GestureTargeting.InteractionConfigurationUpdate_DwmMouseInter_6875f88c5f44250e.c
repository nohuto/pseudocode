/*
 * XREFs of ??$InteractionConfigurationUpdate@UDwmMouseInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callers:
 *     ?InteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554335@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U1@U3@U3@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554335533333333333333@Z
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?InteractionConfigurationUpdateTypeToString@InputTraceLogging@@CAPEBDW4Enum@InteractionConfigurationUpdateType@@@Z
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionHoverSource@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTypeToString@InputTraceLogging@@CAPEBDW4Enum@InteractionInputType@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?MidManipulationUpdateTypeToString@InputTraceLogging@@CAPEBDW4MidManipulationUpdateType@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmMouseInteractionConfigurationPrimitive>(
        __int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // ebx
  _DWORD *v4; // r14
  unsigned int v5; // esi
  __int64 v6; // rdx
  const struct _tlgProvider_t *v7; // r8
  const char *v8; // rax
  int v9; // ecx
  bool v10; // zf
  const char *v11; // rax
  const char *v12; // rax
  const char *v13; // rax
  const char *v14; // rax
  const char *v15; // rax
  const char *v16; // rax
  const char *v17; // rax
  const char *v18; // rax
  const char *v19; // rax
  const char *v20; // rax
  const char *v21; // rax
  const char *v22; // rax
  const char *v23; // rax
  const char *v24; // rax
  int v25; // ecx
  const char *updated; // rax
  const struct CInteraction *v27; // rdx
  const char *v28; // rax
  const struct CInteraction *v29; // rdx
  const struct CInteraction *v30; // rdx
  __int64 v31; // rdx
  unsigned __int8 v32; // al
  int v33; // eax
  const struct CInteraction *v34; // rdx
  const char *v35; // rax
  int v36; // ecx
  const char *v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  const char *v40; // rax
  int v41; // ecx
  const char *v42; // rax
  const struct CInteraction *v43; // rdx
  const char *v44; // rax
  const struct CInteraction *v45; // rdx
  const struct CInteraction *v46; // rdx
  __int64 v47; // rdx
  unsigned __int8 v48; // al
  const struct CInteraction *v49; // rdx
  const char *v50; // rax
  int v51; // ecx
  const char *v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  BOOL v56; // [rsp+120h] [rbp-80h] BYREF
  int v57; // [rsp+124h] [rbp-7Ch] BYREF
  int v58; // [rsp+128h] [rbp-78h] BYREF
  BOOL v59; // [rsp+12Ch] [rbp-74h] BYREF
  _QWORD *InputHandle; // [rsp+130h] [rbp-70h] BYREF
  BOOL v61; // [rsp+138h] [rbp-68h] BYREF
  const char *v62; // [rsp+140h] [rbp-60h] BYREF
  const char *v63; // [rsp+148h] [rbp-58h] BYREF
  const char *v64; // [rsp+150h] [rbp-50h] BYREF
  const char *v65; // [rsp+158h] [rbp-48h] BYREF
  const char *v66; // [rsp+160h] [rbp-40h] BYREF
  const char *v67; // [rsp+168h] [rbp-38h] BYREF
  const char *v68; // [rsp+170h] [rbp-30h] BYREF
  const char *v69; // [rsp+178h] [rbp-28h] BYREF
  const char *v70; // [rsp+180h] [rbp-20h] BYREF
  const char *v71; // [rsp+188h] [rbp-18h] BYREF
  const char *v72; // [rsp+190h] [rbp-10h] BYREF
  const char *v73; // [rsp+198h] [rbp-8h] BYREF
  const char *v74; // [rsp+1A0h] [rbp+0h] BYREF
  const char *v75; // [rsp+1A8h] [rbp+8h] BYREF
  const char *v76; // [rsp+1B0h] [rbp+10h] BYREF
  const char *v77; // [rsp+1B8h] [rbp+18h] BYREF
  const char *v78; // [rsp+1C0h] [rbp+20h] BYREF
  const char *v79; // [rsp+1C8h] [rbp+28h] BYREF
  const char *v80; // [rsp+1D0h] [rbp+30h] BYREF
  const char *v81; // [rsp+1D8h] [rbp+38h] BYREF
  const char *v82; // [rsp+1E0h] [rbp+40h] BYREF
  const char *v83; // [rsp+1E8h] [rbp+48h] BYREF
  int v84; // [rsp+238h] [rbp+98h] BYREF
  unsigned int v85; // [rsp+240h] [rbp+A0h] BYREF
  int v86; // [rsp+248h] [rbp+A8h] BYREF

  v2 = InputTraceLogging::Provider();
  v3 = 0;
  if ( *(_DWORD *)v2 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 2048LL);
    if ( (_BYTE)v2 )
    {
      v4 = *(_DWORD **)(a1 + 56);
      if ( *(_DWORD *)(a1 + 48) )
      {
        v5 = 0;
        do
        {
          v2 = InputTraceLogging::Provider();
          v7 = v2;
          if ( *(_DWORD *)v2 > 4u
            && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
            && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
          {
            v8 = "StopInertia";
            v9 = *(_DWORD *)(a1 + 44);
            if ( (*v4 & 0x20000000) == 0 )
            {
              v8 = word_1802F709A;
            }
            v85 = v5;
            v10 = (*v4 & 0x10000000) == 0;
            v70 = v8;
            v11 = "DisableGestures";
            if ( v10 )
            {
              v11 = word_1802F709A;
            }
            v10 = (*v4 & 0x8000) == 0;
            v71 = v11;
            v12 = "Wheel";
            if ( v10 )
            {
              v12 = word_1802F709A;
            }
            v10 = (*v4 & 0x400) == 0;
            v72 = v12;
            v13 = "Hover";
            if ( v10 )
            {
              v13 = word_1802F709A;
            }
            v10 = (*v4 & 0x200) == 0;
            v73 = v13;
            v14 = "Eraser";
            if ( v10 )
            {
              v14 = word_1802F709A;
            }
            v10 = (*v4 & 0x100) == 0;
            v74 = v14;
            v15 = "Button";
            if ( v10 )
            {
              v15 = word_1802F709A;
            }
            v10 = *(_BYTE *)v4 >= 0;
            v75 = v15;
            v16 = "Hold";
            if ( v10 )
            {
              v16 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 0x40) == 0;
            v76 = v16;
            v17 = "Tap";
            if ( v10 )
            {
              v17 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 0x20) == 0;
            v77 = v17;
            v18 = "Zoom-";
            if ( v10 )
            {
              v18 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 0x10) == 0;
            v78 = v18;
            v19 = "Zoom+";
            if ( v10 )
            {
              v19 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 8) == 0;
            v79 = v19;
            v20 = "PanY-";
            if ( v10 )
            {
              v20 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 4) == 0;
            v80 = v20;
            v21 = "PanY+";
            if ( v10 )
            {
              v21 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 2) == 0;
            v81 = v21;
            v22 = "PanX-";
            if ( v10 )
            {
              v22 = word_1802F709A;
            }
            v10 = (*(_BYTE *)v4 & 1) == 0;
            v82 = v22;
            v23 = "PanX+";
            if ( v10 )
            {
              v23 = word_1802F709A;
            }
            v83 = v23;
            v86 = *(_DWORD *)(a1 + 48);
            v24 = InputTraceLogging::InteractionInputTypeToString(v9, v6, v7);
            v25 = *(_DWORD *)(a1 + 40);
            v62 = v24;
            updated = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v25);
            v27 = *(const struct CInteraction **)(a1 + 16);
            v63 = updated;
            if ( v27 )
            {
              v28 = (const char *)*((_QWORD *)v27 + 214);
            }
            else
            {
              v28 = 0LL;
            }
            v64 = v28;
            v61 = InputTraceLogging::InteractionHoverSource(v27);
            v56 = InputTraceLogging::InteractionInputTransparency(v29);
            v57 = InputTraceLogging::InteractionFurtherProcessingForInput(v30);
            if ( v31 )
            {
              v32 = *(_BYTE *)(v31 + 200) & 1;
            }
            else
            {
              v32 = 0;
            }
            v58 = v32;
            if ( v31 )
            {
              v84 = *(_DWORD *)(v31 + 196);
              InputHandle = CInteraction::GetInputHandle((CInteraction *)v31);
              v33 = *(_DWORD *)(v31 + 1720);
            }
            else
            {
              v84 = 0;
              v33 = 0;
              InputHandle = 0LL;
            }
            v59 = v33;
            v65 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v31);
            v35 = InputTraceLogging::InteractionSourceTypeToString(v34);
            v36 = *(_DWORD *)a1;
            v66 = v35;
            v67 = v37;
            v68 = v37;
            v69 = InputTraceLogging::MidManipulationUpdateTypeToString(v36);
            LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                           v38,
                           byte_1803CAB97,
                           v38,
                           v39,
                           &v69,
                           (__int64)&v68,
                           (__int64)&v67,
                           &v66,
                           &v65,
                           (__int64)&v59,
                           (__int64)&InputHandle,
                           (__int64)&v84,
                           (__int64)&v58,
                           (__int64)&v57,
                           (__int64)&v56,
                           (__int64)&v61,
                           (__int64)&v64,
                           &v63,
                           &v62,
                           (__int64)&v86,
                           (__int64)&v85,
                           &v83,
                           &v82,
                           &v81,
                           &v80,
                           &v79,
                           &v78,
                           &v77,
                           &v76,
                           &v75,
                           &v74,
                           &v73,
                           &v72,
                           &v71,
                           &v70);
          }
          ++v5;
        }
        while ( v5 < *(_DWORD *)(a1 + 48) );
      }
      else
      {
        v2 = InputTraceLogging::Provider();
        if ( *(_DWORD *)v2 > 4u )
        {
          LOBYTE(v2) = tlgKeywordOn((__int64)v2, 2048LL);
          if ( (_BYTE)v2 )
          {
            v85 = *(_DWORD *)(a1 + 48);
            v40 = InputTraceLogging::InteractionInputTypeToString(*(_DWORD *)(a1 + 44));
            v41 = *(_DWORD *)(a1 + 40);
            v69 = v40;
            v42 = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v41);
            v43 = *(const struct CInteraction **)(a1 + 16);
            v68 = v42;
            if ( v43 )
            {
              v44 = (const char *)*((_QWORD *)v43 + 214);
            }
            else
            {
              v44 = 0LL;
            }
            v67 = v44;
            v86 = InputTraceLogging::InteractionHoverSource(v43);
            v59 = InputTraceLogging::InteractionInputTransparency(v45);
            v58 = InputTraceLogging::InteractionFurtherProcessingForInput(v46);
            if ( v47 )
            {
              v48 = *(_BYTE *)(v47 + 200) & 1;
            }
            else
            {
              v48 = 0;
            }
            v57 = v48;
            if ( v47 )
            {
              v84 = *(_DWORD *)(v47 + 196);
              InputHandle = CInteraction::GetInputHandle((CInteraction *)v47);
              v3 = *(_DWORD *)(v47 + 1720);
            }
            else
            {
              v84 = 0;
              InputHandle = 0LL;
            }
            v56 = v3;
            v66 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v47);
            v50 = InputTraceLogging::InteractionSourceTypeToString(v49);
            v51 = *(_DWORD *)a1;
            v65 = v50;
            v64 = v52;
            v63 = v52;
            v62 = InputTraceLogging::MidManipulationUpdateTypeToString(v51);
            LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                           v53,
                           byte_1803CAD7B,
                           v53,
                           v54,
                           &v62,
                           (__int64)&v63,
                           (__int64)&v64,
                           &v65,
                           &v66,
                           (__int64)&v56,
                           (__int64)&InputHandle,
                           (__int64)&v84,
                           (__int64)&v57,
                           (__int64)&v58,
                           (__int64)&v59,
                           (__int64)&v86,
                           (__int64)&v67,
                           &v68,
                           &v69,
                           (__int64)&v85);
          }
        }
      }
    }
  }
  return (char)v2;
}
