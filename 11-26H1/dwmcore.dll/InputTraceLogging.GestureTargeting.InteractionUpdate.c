/*
 * XREFs of ?InteractionUpdate@GestureTargeting@InputTraceLogging@@SAXPEBU0CManipulationManager@@@Z
 * Callers:
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@45555544@Z
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?InteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionHoverSource@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?MidManipulationUpdateTypeToString@InputTraceLogging@@CAPEBDW4MidManipulationUpdateType@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RailsUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ?TemporaryInteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ?UpdateCapture@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 */

void __fastcall InputTraceLogging::GestureTargeting::InteractionUpdate(const struct CInteraction **a1)
{
  const struct _tlgProvider_t *v2; // rax
  const struct CInteraction *v3; // rdx
  __int64 v4; // rax
  const struct CInteraction *v5; // rdx
  const struct CInteraction *v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // r8
  unsigned __int8 v9; // al
  const struct CInteraction *v10; // rdx
  const char *v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // [rsp+90h] [rbp-9h] BYREF
  int v17; // [rsp+94h] [rbp-5h] BYREF
  _QWORD *InputHandle; // [rsp+98h] [rbp-1h] BYREF
  const struct CInteraction *v19; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+Fh] BYREF
  const char *v21; // [rsp+B0h] [rbp+17h] BYREF
  const char *v22; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+2Fh] BYREF
  const char *updated; // [rsp+D0h] [rbp+37h] BYREF
  int v26; // [rsp+100h] [rbp+67h] BYREF
  BOOL v27; // [rsp+108h] [rbp+6Fh] BYREF
  BOOL v28; // [rsp+110h] [rbp+77h] BYREF
  BOOL v29; // [rsp+118h] [rbp+7Fh] BYREF

  switch ( *(_DWORD *)a1 )
  {
    case 5:
    case 6:
      InputTraceLogging::GestureTargeting::UpdateCapture((const struct CManipulationManager::InteractionUpdate *)a1);
      break;
    case 7:
      InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate((const struct CManipulationManager::InteractionUpdate *)a1);
      break;
    case 8:
      InputTraceLogging::GestureTargeting::TemporaryInteractionConfigurationUpdate((const struct CManipulationManager::InteractionUpdate *)a1);
      break;
    case 9:
      InputTraceLogging::GestureTargeting::RailsUpdate((const struct CManipulationManager::InteractionUpdate *)a1);
      break;
    default:
      v2 = InputTraceLogging::Provider();
      if ( *(_DWORD *)v2 > 4u
        && (*((_DWORD *)v2 + 4) & 0x800LL) != 0
        && (*((_QWORD *)v2 + 3) & 0x800LL) == *((_QWORD *)v2 + 3) )
      {
        v3 = a1[2];
        v19 = a1[1];
        if ( v3 )
        {
          v4 = *((_QWORD *)v3 + 214);
        }
        else
        {
          v4 = 0LL;
        }
        v20 = v4;
        v27 = InputTraceLogging::InteractionHoverSource(v3);
        v28 = InputTraceLogging::InteractionInputTransparency(v5);
        v29 = InputTraceLogging::InteractionFurtherProcessingForInput(v6);
        if ( v7 )
        {
          v9 = *(_BYTE *)(v7 + 200) & 1;
        }
        else
        {
          v9 = (unsigned __int8)v8;
        }
        v16 = v9;
        if ( v7 )
        {
          v26 = *(_DWORD *)(v7 + 196);
          InputHandle = CInteraction::GetInputHandle((CInteraction *)v7);
          LODWORD(v8) = *(_DWORD *)(v7 + 1720);
        }
        else
        {
          v26 = (int)v8;
          InputHandle = v8;
        }
        v17 = (int)v8;
        v21 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v7);
        v11 = InputTraceLogging::InteractionSourceTypeToString(v10);
        v12 = *(_DWORD *)a1;
        v22 = v11;
        v23 = v13;
        v24 = v13;
        updated = InputTraceLogging::MidManipulationUpdateTypeToString(v12);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v15,
          byte_1803CAE9C,
          v14,
          v15,
          &updated,
          (__int64)&v24,
          (__int64)&v23,
          &v22,
          &v21,
          (__int64)&v17,
          (__int64)&InputHandle,
          (__int64)&v26,
          (__int64)&v16,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v27,
          (__int64)&v20,
          (__int64)&v19);
      }
      break;
  }
}
