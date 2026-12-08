/*
 * XREFs of ??$InteractionConfigurationUpdate@UDwmMousewheelInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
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

char __fastcall InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmMousewheelInteractionConfigurationPrimitive>(
        __int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // ebx
  __int64 v4; // r14
  unsigned int v5; // esi
  int v6; // edx
  int v7; // ecx
  const char *v8; // rax
  const char *v9; // rax
  const char *v10; // rax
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
  int v23; // ecx
  const char *updated; // rax
  const struct CInteraction *v25; // rdx
  const char *v26; // rax
  const struct CInteraction *v27; // rdx
  const struct CInteraction *v28; // rdx
  __int64 v29; // rdx
  unsigned __int8 v30; // al
  int v31; // eax
  const struct CInteraction *v32; // rdx
  const char *v33; // rax
  int v34; // ecx
  const char *v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  const char *v38; // rax
  int v39; // ecx
  const char *v40; // rax
  const struct CInteraction *v41; // rdx
  const char *v42; // rax
  const struct CInteraction *v43; // rdx
  const struct CInteraction *v44; // rdx
  __int64 v45; // rdx
  unsigned __int8 v46; // al
  const struct CInteraction *v47; // rdx
  const char *v48; // rax
  int v49; // ecx
  const char *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  BOOL v54; // [rsp+130h] [rbp-80h] BYREF
  int v55; // [rsp+134h] [rbp-7Ch] BYREF
  int v56; // [rsp+138h] [rbp-78h] BYREF
  BOOL v57; // [rsp+13Ch] [rbp-74h] BYREF
  _QWORD *InputHandle; // [rsp+140h] [rbp-70h] BYREF
  unsigned int v59; // [rsp+148h] [rbp-68h] BYREF
  int v60; // [rsp+14Ch] [rbp-64h] BYREF
  BOOL v61; // [rsp+150h] [rbp-60h] BYREF
  const char *v62; // [rsp+158h] [rbp-58h] BYREF
  const char *v63; // [rsp+160h] [rbp-50h] BYREF
  const char *v64; // [rsp+168h] [rbp-48h] BYREF
  const char *v65; // [rsp+170h] [rbp-40h] BYREF
  const char *v66; // [rsp+178h] [rbp-38h] BYREF
  const char *v67; // [rsp+180h] [rbp-30h] BYREF
  const char *v68; // [rsp+188h] [rbp-28h] BYREF
  const char *v69; // [rsp+190h] [rbp-20h] BYREF
  const char *v70; // [rsp+198h] [rbp-18h] BYREF
  const char *v71; // [rsp+1A0h] [rbp-10h] BYREF
  const char *v72; // [rsp+1A8h] [rbp-8h] BYREF
  const char *v73; // [rsp+1B0h] [rbp+0h] BYREF
  const char *v74; // [rsp+1B8h] [rbp+8h] BYREF
  const char *v75; // [rsp+1C0h] [rbp+10h] BYREF
  const char *v76; // [rsp+1C8h] [rbp+18h] BYREF
  const char *v77; // [rsp+1D0h] [rbp+20h] BYREF
  const char *v78; // [rsp+1D8h] [rbp+28h] BYREF
  const char *v79; // [rsp+1E0h] [rbp+30h] BYREF
  const char *v80; // [rsp+1E8h] [rbp+38h] BYREF
  const char *v81; // [rsp+1F0h] [rbp+40h] BYREF
  const char *v82; // [rsp+1F8h] [rbp+48h] BYREF
  const char *v83; // [rsp+200h] [rbp+50h] BYREF
  int v84; // [rsp+258h] [rbp+A8h] BYREF
  int v85; // [rsp+260h] [rbp+B0h] BYREF
  int v86; // [rsp+268h] [rbp+B8h] BYREF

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
        v5 = 0;
        do
        {
          v2 = InputTraceLogging::Provider();
          if ( *(_DWORD *)v2 > 4u
            && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
            && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
          {
            v59 = v5;
            v6 = *(_DWORD *)(v4 + 12LL * v5 + 8);
            v85 = *(_DWORD *)(v4 + 12LL * v5 + 4);
            v7 = *(_DWORD *)(a1 + 44);
            v86 = *(_DWORD *)(v4 + 12LL * v5);
            v8 = "StopInertia";
            if ( (v6 & 0x20000000) == 0 )
            {
              v8 = word_1802F709A;
            }
            v70 = v8;
            v9 = "DisableGestures";
            if ( (v6 & 0x10000000) == 0 )
            {
              v9 = word_1802F709A;
            }
            v71 = v9;
            v10 = "Wheel";
            if ( (v6 & 0x8000) == 0 )
            {
              v10 = word_1802F709A;
            }
            v72 = v10;
            v11 = "Hover";
            if ( (v6 & 0x400) == 0 )
            {
              v11 = word_1802F709A;
            }
            v73 = v11;
            v12 = "Eraser";
            if ( (v6 & 0x200) == 0 )
            {
              v12 = word_1802F709A;
            }
            v74 = v12;
            v13 = "Button";
            if ( (v6 & 0x100) == 0 )
            {
              v13 = word_1802F709A;
            }
            v75 = v13;
            v14 = "Hold";
            if ( (v6 & 0x80u) == 0 )
            {
              v14 = word_1802F709A;
            }
            v76 = v14;
            v15 = "Tap";
            if ( (v6 & 0x40) == 0 )
            {
              v15 = word_1802F709A;
            }
            v77 = v15;
            v16 = "Zoom-";
            if ( (v6 & 0x20) == 0 )
            {
              v16 = word_1802F709A;
            }
            v78 = v16;
            v17 = "Zoom+";
            if ( (v6 & 0x10) == 0 )
            {
              v17 = word_1802F709A;
            }
            v79 = v17;
            v18 = "PanY-";
            if ( (v6 & 8) == 0 )
            {
              v18 = word_1802F709A;
            }
            v80 = v18;
            v19 = "PanY+";
            if ( (v6 & 4) == 0 )
            {
              v19 = word_1802F709A;
            }
            v81 = v19;
            v20 = "PanX-";
            if ( (v6 & 2) == 0 )
            {
              v20 = word_1802F709A;
            }
            v82 = v20;
            v21 = "PanX+";
            if ( (v6 & 1) == 0 )
            {
              v21 = word_1802F709A;
            }
            v83 = v21;
            v60 = *(_DWORD *)(a1 + 48);
            v22 = InputTraceLogging::InteractionInputTypeToString(v7);
            v23 = *(_DWORD *)(a1 + 40);
            v62 = v22;
            updated = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v23);
            v25 = *(const struct CInteraction **)(a1 + 16);
            v63 = updated;
            if ( v25 )
            {
              v26 = (const char *)*((_QWORD *)v25 + 214);
            }
            else
            {
              v26 = 0LL;
            }
            v64 = v26;
            v61 = InputTraceLogging::InteractionHoverSource(v25);
            v54 = InputTraceLogging::InteractionInputTransparency(v27);
            v55 = InputTraceLogging::InteractionFurtherProcessingForInput(v28);
            if ( v29 )
            {
              v30 = *(_BYTE *)(v29 + 200) & 1;
            }
            else
            {
              v30 = 0;
            }
            v56 = v30;
            if ( v29 )
            {
              v84 = *(_DWORD *)(v29 + 196);
              InputHandle = CInteraction::GetInputHandle((CInteraction *)v29);
              v31 = *(_DWORD *)(v29 + 1720);
            }
            else
            {
              v84 = 0;
              v31 = 0;
              InputHandle = 0LL;
            }
            v57 = v31;
            v65 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v29);
            v33 = InputTraceLogging::InteractionSourceTypeToString(v32);
            v34 = *(_DWORD *)a1;
            v66 = v33;
            v67 = v35;
            v68 = v35;
            v69 = InputTraceLogging::MidManipulationUpdateTypeToString(v34);
            LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                           v36,
                           byte_1803C994B,
                           v36,
                           v37,
                           &v69,
                           (__int64)&v68,
                           (__int64)&v67,
                           &v66,
                           &v65,
                           (__int64)&v57,
                           (__int64)&InputHandle,
                           (__int64)&v84,
                           (__int64)&v56,
                           (__int64)&v55,
                           (__int64)&v54,
                           (__int64)&v61,
                           (__int64)&v64,
                           &v63,
                           &v62,
                           (__int64)&v60,
                           (__int64)&v59,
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
                           &v70,
                           (__int64)&v86,
                           (__int64)&v85);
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
            v38 = InputTraceLogging::InteractionInputTypeToString(*(_DWORD *)(a1 + 44));
            v39 = *(_DWORD *)(a1 + 40);
            v69 = v38;
            v40 = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v39);
            v41 = *(const struct CInteraction **)(a1 + 16);
            v68 = v40;
            if ( v41 )
            {
              v42 = (const char *)*((_QWORD *)v41 + 214);
            }
            else
            {
              v42 = 0LL;
            }
            v67 = v42;
            v86 = InputTraceLogging::InteractionHoverSource(v41);
            v57 = InputTraceLogging::InteractionInputTransparency(v43);
            v56 = InputTraceLogging::InteractionFurtherProcessingForInput(v44);
            if ( v45 )
            {
              v46 = *(_BYTE *)(v45 + 200) & 1;
            }
            else
            {
              v46 = 0;
            }
            v55 = v46;
            if ( v45 )
            {
              v84 = *(_DWORD *)(v45 + 196);
              InputHandle = CInteraction::GetInputHandle((CInteraction *)v45);
              v3 = *(_DWORD *)(v45 + 1720);
            }
            else
            {
              v84 = 0;
              InputHandle = 0LL;
            }
            v54 = v3;
            v66 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v45);
            v48 = InputTraceLogging::InteractionSourceTypeToString(v47);
            v49 = *(_DWORD *)a1;
            v65 = v48;
            v64 = v50;
            v63 = v50;
            v62 = InputTraceLogging::MidManipulationUpdateTypeToString(v49);
            LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                           v51,
                           byte_1803C950B,
                           v51,
                           v52,
                           &v62,
                           (__int64)&v63,
                           (__int64)&v64,
                           &v65,
                           &v66,
                           (__int64)&v54,
                           (__int64)&InputHandle,
                           (__int64)&v84,
                           (__int64)&v55,
                           (__int64)&v56,
                           (__int64)&v57,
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
