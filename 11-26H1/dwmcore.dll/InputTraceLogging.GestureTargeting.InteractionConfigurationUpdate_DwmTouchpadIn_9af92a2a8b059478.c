/*
 * XREFs of ??$InteractionConfigurationUpdate@UDwmTouchpadInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callers:
 *     ?InteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554335@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U1@U3@U3@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@455555433553333333333333355@Z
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

char __fastcall InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmTouchpadInteractionConfigurationPrimitive>(
        __int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // ebx
  __int64 v4; // r14
  __int64 v5; // rdx
  int v6; // ecx
  const char *v7; // rax
  int v8; // ecx
  const char *v9; // rax
  const struct CInteraction *v10; // rdx
  const char *v11; // rax
  const struct CInteraction *v12; // rdx
  const struct CInteraction *v13; // rdx
  __int64 v14; // rdx
  unsigned __int8 v15; // al
  const struct CInteraction *v16; // rdx
  const char *v17; // rax
  int v18; // ecx
  const char *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // esi
  const struct _tlgProvider_t *v23; // r8
  __int64 v24; // rdx
  int v25; // ecx
  const char *v26; // rax
  const char *v27; // rax
  const char *v28; // rax
  const char *v29; // rax
  const char *v30; // rax
  const char *v31; // rax
  const char *v32; // rax
  const char *v33; // rax
  const char *v34; // rax
  const char *v35; // rax
  const char *v36; // rax
  const char *v37; // rax
  const char *v38; // rax
  const char *v39; // rax
  const char *v40; // rax
  int v41; // ecx
  const char *updated; // rax
  const struct CInteraction *v43; // rdx
  const char *v44; // rax
  const struct CInteraction *v45; // rdx
  const struct CInteraction *v46; // rdx
  __int64 v47; // rdx
  unsigned __int8 v48; // al
  int v49; // eax
  const struct CInteraction *v50; // rdx
  const char *v51; // rax
  int v52; // ecx
  const char *v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  BOOL v57; // [rsp+130h] [rbp-80h] BYREF
  int v58; // [rsp+134h] [rbp-7Ch] BYREF
  int v59; // [rsp+138h] [rbp-78h] BYREF
  BOOL v60; // [rsp+13Ch] [rbp-74h] BYREF
  _QWORD *InputHandle; // [rsp+140h] [rbp-70h] BYREF
  unsigned int v62; // [rsp+148h] [rbp-68h] BYREF
  int v63; // [rsp+14Ch] [rbp-64h] BYREF
  BOOL v64; // [rsp+150h] [rbp-60h] BYREF
  const char *v65; // [rsp+158h] [rbp-58h] BYREF
  const char *v66; // [rsp+160h] [rbp-50h] BYREF
  const char *v67; // [rsp+168h] [rbp-48h] BYREF
  const char *v68; // [rsp+170h] [rbp-40h] BYREF
  const char *v69; // [rsp+178h] [rbp-38h] BYREF
  const char *v70; // [rsp+180h] [rbp-30h] BYREF
  const char *v71; // [rsp+188h] [rbp-28h] BYREF
  const char *v72; // [rsp+190h] [rbp-20h] BYREF
  const char *v73; // [rsp+198h] [rbp-18h] BYREF
  const char *v74; // [rsp+1A0h] [rbp-10h] BYREF
  const char *v75; // [rsp+1A8h] [rbp-8h] BYREF
  const char *v76; // [rsp+1B0h] [rbp+0h] BYREF
  const char *v77; // [rsp+1B8h] [rbp+8h] BYREF
  const char *v78; // [rsp+1C0h] [rbp+10h] BYREF
  const char *v79; // [rsp+1C8h] [rbp+18h] BYREF
  const char *v80; // [rsp+1D0h] [rbp+20h] BYREF
  const char *v81; // [rsp+1D8h] [rbp+28h] BYREF
  const char *v82; // [rsp+1E0h] [rbp+30h] BYREF
  const char *v83; // [rsp+1E8h] [rbp+38h] BYREF
  const char *v84; // [rsp+1F0h] [rbp+40h] BYREF
  const char *v85; // [rsp+1F8h] [rbp+48h] BYREF
  const char *v86; // [rsp+200h] [rbp+50h] BYREF
  int v87; // [rsp+258h] [rbp+A8h] BYREF
  int v88; // [rsp+260h] [rbp+B0h] BYREF
  int v89; // [rsp+268h] [rbp+B8h] BYREF

  v2 = InputTraceLogging::Provider();
  v3 = 0;
  if ( *(_DWORD *)v2 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 2048LL);
    if ( (_BYTE)v2 )
    {
      v4 = *(_QWORD *)(a1 + 56);
      if ( *(_DWORD *)(a1 + 48) )
      {
        v22 = 0;
        do
        {
          v2 = InputTraceLogging::Provider();
          v23 = v2;
          if ( *(_DWORD *)v2 > 4u
            && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
            && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
          {
            v62 = v22;
            v24 = *(unsigned int *)(v4 + 12LL * v22 + 8);
            v88 = *(_DWORD *)(v4 + 12LL * v22 + 4);
            v25 = *(_DWORD *)(a1 + 44);
            v89 = *(_DWORD *)(v4 + 12LL * v22);
            v26 = "StopInertia";
            if ( (v24 & 0x20000000) == 0 )
            {
              v26 = word_1802F709A;
            }
            v73 = v26;
            v27 = "DisableGestures";
            if ( (v24 & 0x10000000) == 0 )
            {
              v27 = word_1802F709A;
            }
            v74 = v27;
            v28 = "Wheel";
            if ( (v24 & 0x8000) == 0 )
            {
              v28 = word_1802F709A;
            }
            v75 = v28;
            v29 = "Hover";
            if ( (v24 & 0x400) == 0 )
            {
              v29 = word_1802F709A;
            }
            v76 = v29;
            v30 = "Eraser";
            if ( (v24 & 0x200) == 0 )
            {
              v30 = word_1802F709A;
            }
            v77 = v30;
            v31 = "Button";
            if ( (v24 & 0x100) == 0 )
            {
              v31 = word_1802F709A;
            }
            v78 = v31;
            v32 = "Hold";
            if ( (v24 & 0x80u) == 0LL )
            {
              v32 = word_1802F709A;
            }
            v79 = v32;
            v33 = "Tap";
            if ( (v24 & 0x40) == 0 )
            {
              v33 = word_1802F709A;
            }
            v80 = v33;
            v34 = "Zoom-";
            if ( (v24 & 0x20) == 0 )
            {
              v34 = word_1802F709A;
            }
            v81 = v34;
            v35 = "Zoom+";
            if ( (v24 & 0x10) == 0 )
            {
              v35 = word_1802F709A;
            }
            v82 = v35;
            v36 = "PanY-";
            if ( (v24 & 8) == 0 )
            {
              v36 = word_1802F709A;
            }
            v83 = v36;
            v37 = "PanY+";
            if ( (v24 & 4) == 0 )
            {
              v37 = word_1802F709A;
            }
            v84 = v37;
            v38 = "PanX-";
            if ( (v24 & 2) == 0 )
            {
              v38 = word_1802F709A;
            }
            v85 = v38;
            v39 = "PanX+";
            if ( (v24 & 1) == 0 )
            {
              v39 = word_1802F709A;
            }
            v86 = v39;
            v63 = *(_DWORD *)(a1 + 48);
            v40 = InputTraceLogging::InteractionInputTypeToString(v25, v24, v23);
            v41 = *(_DWORD *)(a1 + 40);
            v65 = v40;
            updated = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v41);
            v43 = *(const struct CInteraction **)(a1 + 16);
            v66 = updated;
            if ( v43 )
            {
              v44 = (const char *)*((_QWORD *)v43 + 214);
            }
            else
            {
              v44 = 0LL;
            }
            v67 = v44;
            v64 = InputTraceLogging::InteractionHoverSource(v43);
            v57 = InputTraceLogging::InteractionInputTransparency(v45);
            v58 = InputTraceLogging::InteractionFurtherProcessingForInput(v46);
            if ( v47 )
            {
              v48 = *(_BYTE *)(v47 + 200) & 1;
            }
            else
            {
              v48 = 0;
            }
            v59 = v48;
            if ( v47 )
            {
              v87 = *(_DWORD *)(v47 + 196);
              InputHandle = CInteraction::GetInputHandle((CInteraction *)v47);
              v49 = *(_DWORD *)(v47 + 1720);
            }
            else
            {
              v87 = 0;
              v49 = 0;
              InputHandle = 0LL;
            }
            v60 = v49;
            v68 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v47);
            v51 = InputTraceLogging::InteractionSourceTypeToString(v50);
            v52 = *(_DWORD *)a1;
            v69 = v51;
            v70 = v53;
            v71 = v53;
            v72 = InputTraceLogging::MidManipulationUpdateTypeToString(v52);
            LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                           v54,
                           byte_1803C9E68,
                           v54,
                           v55,
                           &v72,
                           (__int64)&v71,
                           (__int64)&v70,
                           &v69,
                           &v68,
                           (__int64)&v60,
                           (__int64)&InputHandle,
                           (__int64)&v87,
                           (__int64)&v59,
                           (__int64)&v58,
                           (__int64)&v57,
                           (__int64)&v64,
                           (__int64)&v67,
                           &v66,
                           &v65,
                           (__int64)&v63,
                           (__int64)&v62,
                           &v86,
                           &v85,
                           &v84,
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
                           (__int64)&v89,
                           (__int64)&v88);
          }
          ++v22;
        }
        while ( v22 < *(_DWORD *)(a1 + 48) );
      }
      else
      {
        v2 = InputTraceLogging::Provider();
        if ( *(_DWORD *)v2 > 4u
          && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
          && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
        {
          v6 = *(_DWORD *)(a1 + 44);
          v88 = *(_DWORD *)(a1 + 48);
          v7 = InputTraceLogging::InteractionInputTypeToString(v6, v5, v2);
          v8 = *(_DWORD *)(a1 + 40);
          v72 = v7;
          v9 = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v8);
          v10 = *(const struct CInteraction **)(a1 + 16);
          v71 = v9;
          if ( v10 )
          {
            v11 = (const char *)*((_QWORD *)v10 + 214);
          }
          else
          {
            v11 = 0LL;
          }
          v70 = v11;
          v89 = InputTraceLogging::InteractionHoverSource(v10);
          v60 = InputTraceLogging::InteractionInputTransparency(v12);
          v59 = InputTraceLogging::InteractionFurtherProcessingForInput(v13);
          if ( v14 )
          {
            v15 = *(_BYTE *)(v14 + 200) & 1;
          }
          else
          {
            v15 = 0;
          }
          v58 = v15;
          if ( v14 )
          {
            v87 = *(_DWORD *)(v14 + 196);
            InputHandle = CInteraction::GetInputHandle((CInteraction *)v14);
            v3 = *(_DWORD *)(v14 + 1720);
          }
          else
          {
            v87 = 0;
            InputHandle = 0LL;
          }
          v57 = v3;
          v69 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v14);
          v17 = InputTraceLogging::InteractionSourceTypeToString(v16);
          v18 = *(_DWORD *)a1;
          v68 = v17;
          v67 = v19;
          v66 = v19;
          v65 = InputTraceLogging::MidManipulationUpdateTypeToString(v18);
          LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                         v20,
                         byte_1803C982A,
                         v20,
                         v21,
                         &v65,
                         (__int64)&v66,
                         (__int64)&v67,
                         &v68,
                         &v69,
                         (__int64)&v57,
                         (__int64)&InputHandle,
                         (__int64)&v87,
                         (__int64)&v58,
                         (__int64)&v59,
                         (__int64)&v60,
                         (__int64)&v89,
                         (__int64)&v70,
                         &v71,
                         &v72,
                         (__int64)&v88);
        }
      }
    }
  }
  return (char)v2;
}
