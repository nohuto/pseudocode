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
  int v5; // ecx
  const char *v6; // rax
  int v7; // ecx
  const char *v8; // rax
  const struct CInteraction *v9; // rdx
  const char *v10; // rax
  const struct CInteraction *v11; // rdx
  const struct CInteraction *v12; // rdx
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  const struct CInteraction *v15; // rdx
  const char *v16; // rax
  int v17; // ecx
  const char *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // esi
  int v22; // edx
  int v23; // ecx
  const char *v24; // rax
  const char *v25; // rax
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
  int v39; // ecx
  const char *updated; // rax
  const struct CInteraction *v41; // rdx
  const char *v42; // rax
  const struct CInteraction *v43; // rdx
  const struct CInteraction *v44; // rdx
  __int64 v45; // rdx
  unsigned __int8 v46; // al
  int v47; // eax
  const struct CInteraction *v48; // rdx
  const char *v49; // rax
  int v50; // ecx
  const char *v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  BOOL v55; // [rsp+130h] [rbp-80h] BYREF
  int v56; // [rsp+134h] [rbp-7Ch] BYREF
  int v57; // [rsp+138h] [rbp-78h] BYREF
  BOOL v58; // [rsp+13Ch] [rbp-74h] BYREF
  _QWORD *InputHandle; // [rsp+140h] [rbp-70h] BYREF
  unsigned int v60; // [rsp+148h] [rbp-68h] BYREF
  int v61; // [rsp+14Ch] [rbp-64h] BYREF
  BOOL v62; // [rsp+150h] [rbp-60h] BYREF
  const char *v63; // [rsp+158h] [rbp-58h] BYREF
  const char *v64; // [rsp+160h] [rbp-50h] BYREF
  const char *v65; // [rsp+168h] [rbp-48h] BYREF
  const char *v66; // [rsp+170h] [rbp-40h] BYREF
  const char *v67; // [rsp+178h] [rbp-38h] BYREF
  const char *v68; // [rsp+180h] [rbp-30h] BYREF
  const char *v69; // [rsp+188h] [rbp-28h] BYREF
  const char *v70; // [rsp+190h] [rbp-20h] BYREF
  const char *v71; // [rsp+198h] [rbp-18h] BYREF
  const char *v72; // [rsp+1A0h] [rbp-10h] BYREF
  const char *v73; // [rsp+1A8h] [rbp-8h] BYREF
  const char *v74; // [rsp+1B0h] [rbp+0h] BYREF
  const char *v75; // [rsp+1B8h] [rbp+8h] BYREF
  const char *v76; // [rsp+1C0h] [rbp+10h] BYREF
  const char *v77; // [rsp+1C8h] [rbp+18h] BYREF
  const char *v78; // [rsp+1D0h] [rbp+20h] BYREF
  const char *v79; // [rsp+1D8h] [rbp+28h] BYREF
  const char *v80; // [rsp+1E0h] [rbp+30h] BYREF
  const char *v81; // [rsp+1E8h] [rbp+38h] BYREF
  const char *v82; // [rsp+1F0h] [rbp+40h] BYREF
  const char *v83; // [rsp+1F8h] [rbp+48h] BYREF
  const char *v84; // [rsp+200h] [rbp+50h] BYREF
  int v85; // [rsp+258h] [rbp+A8h] BYREF
  int v86; // [rsp+260h] [rbp+B0h] BYREF
  int v87; // [rsp+268h] [rbp+B8h] BYREF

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
        v21 = 0;
        do
        {
          v2 = InputTraceLogging::Provider();
          if ( *(_DWORD *)v2 > 4u
            && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
            && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
          {
            v60 = v21;
            v22 = *(_DWORD *)(v4 + 12LL * v21 + 8);
            v86 = *(_DWORD *)(v4 + 12LL * v21 + 4);
            v23 = *(_DWORD *)(a1 + 44);
            v87 = *(_DWORD *)(v4 + 12LL * v21);
            v24 = "StopInertia";
            if ( (v22 & 0x20000000) == 0 )
            {
              v24 = word_1802F709A;
            }
            v71 = v24;
            v25 = "DisableGestures";
            if ( (v22 & 0x10000000) == 0 )
            {
              v25 = word_1802F709A;
            }
            v72 = v25;
            v26 = "Wheel";
            if ( (v22 & 0x8000) == 0 )
            {
              v26 = word_1802F709A;
            }
            v73 = v26;
            v27 = "Hover";
            if ( (v22 & 0x400) == 0 )
            {
              v27 = word_1802F709A;
            }
            v74 = v27;
            v28 = "Eraser";
            if ( (v22 & 0x200) == 0 )
            {
              v28 = word_1802F709A;
            }
            v75 = v28;
            v29 = "Button";
            if ( (v22 & 0x100) == 0 )
            {
              v29 = word_1802F709A;
            }
            v76 = v29;
            v30 = "Hold";
            if ( (v22 & 0x80u) == 0 )
            {
              v30 = word_1802F709A;
            }
            v77 = v30;
            v31 = "Tap";
            if ( (v22 & 0x40) == 0 )
            {
              v31 = word_1802F709A;
            }
            v78 = v31;
            v32 = "Zoom-";
            if ( (v22 & 0x20) == 0 )
            {
              v32 = word_1802F709A;
            }
            v79 = v32;
            v33 = "Zoom+";
            if ( (v22 & 0x10) == 0 )
            {
              v33 = word_1802F709A;
            }
            v80 = v33;
            v34 = "PanY-";
            if ( (v22 & 8) == 0 )
            {
              v34 = word_1802F709A;
            }
            v81 = v34;
            v35 = "PanY+";
            if ( (v22 & 4) == 0 )
            {
              v35 = word_1802F709A;
            }
            v82 = v35;
            v36 = "PanX-";
            if ( (v22 & 2) == 0 )
            {
              v36 = word_1802F709A;
            }
            v83 = v36;
            v37 = "PanX+";
            if ( (v22 & 1) == 0 )
            {
              v37 = word_1802F709A;
            }
            v84 = v37;
            v61 = *(_DWORD *)(a1 + 48);
            v38 = InputTraceLogging::InteractionInputTypeToString(v23);
            v39 = *(_DWORD *)(a1 + 40);
            v63 = v38;
            updated = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v39);
            v41 = *(const struct CInteraction **)(a1 + 16);
            v64 = updated;
            if ( v41 )
            {
              v42 = (const char *)*((_QWORD *)v41 + 214);
            }
            else
            {
              v42 = 0LL;
            }
            v65 = v42;
            v62 = InputTraceLogging::InteractionHoverSource(v41);
            v55 = InputTraceLogging::InteractionInputTransparency(v43);
            v56 = InputTraceLogging::InteractionFurtherProcessingForInput(v44);
            if ( v45 )
            {
              v46 = *(_BYTE *)(v45 + 200) & 1;
            }
            else
            {
              v46 = 0;
            }
            v57 = v46;
            if ( v45 )
            {
              v85 = *(_DWORD *)(v45 + 196);
              InputHandle = CInteraction::GetInputHandle((CInteraction *)v45);
              v47 = *(_DWORD *)(v45 + 1720);
            }
            else
            {
              v85 = 0;
              v47 = 0;
              InputHandle = 0LL;
            }
            v58 = v47;
            v66 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v45);
            v49 = InputTraceLogging::InteractionSourceTypeToString(v48);
            v50 = *(_DWORD *)a1;
            v67 = v49;
            v68 = v51;
            v69 = v51;
            v70 = InputTraceLogging::MidManipulationUpdateTypeToString(v50);
            LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                           v52,
                           byte_1803C9E68,
                           v52,
                           v53,
                           &v70,
                           (__int64)&v69,
                           (__int64)&v68,
                           &v67,
                           &v66,
                           (__int64)&v58,
                           (__int64)&InputHandle,
                           (__int64)&v85,
                           (__int64)&v57,
                           (__int64)&v56,
                           (__int64)&v55,
                           (__int64)&v62,
                           (__int64)&v65,
                           &v64,
                           &v63,
                           (__int64)&v61,
                           (__int64)&v60,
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
                           &v72,
                           &v71,
                           (__int64)&v87,
                           (__int64)&v86);
          }
          ++v21;
        }
        while ( v21 < *(_DWORD *)(a1 + 48) );
      }
      else
      {
        v2 = InputTraceLogging::Provider();
        if ( *(_DWORD *)v2 > 4u
          && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
          && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
        {
          v5 = *(_DWORD *)(a1 + 44);
          v86 = *(_DWORD *)(a1 + 48);
          v6 = InputTraceLogging::InteractionInputTypeToString(v5);
          v7 = *(_DWORD *)(a1 + 40);
          v70 = v6;
          v8 = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v7);
          v9 = *(const struct CInteraction **)(a1 + 16);
          v69 = v8;
          if ( v9 )
          {
            v10 = (const char *)*((_QWORD *)v9 + 214);
          }
          else
          {
            v10 = 0LL;
          }
          v68 = v10;
          v87 = InputTraceLogging::InteractionHoverSource(v9);
          v58 = InputTraceLogging::InteractionInputTransparency(v11);
          v57 = InputTraceLogging::InteractionFurtherProcessingForInput(v12);
          if ( v13 )
          {
            v14 = *(_BYTE *)(v13 + 200) & 1;
          }
          else
          {
            v14 = 0;
          }
          v56 = v14;
          if ( v13 )
          {
            v85 = *(_DWORD *)(v13 + 196);
            InputHandle = CInteraction::GetInputHandle((CInteraction *)v13);
            v3 = *(_DWORD *)(v13 + 1720);
          }
          else
          {
            v85 = 0;
            InputHandle = 0LL;
          }
          v55 = v3;
          v67 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v13);
          v16 = InputTraceLogging::InteractionSourceTypeToString(v15);
          v17 = *(_DWORD *)a1;
          v66 = v16;
          v65 = v18;
          v64 = v18;
          v63 = InputTraceLogging::MidManipulationUpdateTypeToString(v17);
          LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                         v19,
                         byte_1803C982A,
                         v19,
                         v20,
                         &v63,
                         (__int64)&v64,
                         (__int64)&v65,
                         &v66,
                         &v67,
                         (__int64)&v55,
                         (__int64)&InputHandle,
                         (__int64)&v85,
                         (__int64)&v56,
                         (__int64)&v57,
                         (__int64)&v58,
                         (__int64)&v87,
                         (__int64)&v68,
                         &v69,
                         &v70,
                         (__int64)&v86);
        }
      }
    }
  }
  return (char)v2;
}
