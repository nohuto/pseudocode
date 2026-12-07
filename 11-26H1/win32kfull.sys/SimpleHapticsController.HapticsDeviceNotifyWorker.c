/*
 * XREFs of ?HapticsDeviceNotifyWorker@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAV1@@Z
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 *     W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CloseHapticsWriteDevice@SimpleHapticsController@@IEAAJH@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OpenHapticsDevice@SimpleHapticsController@@IEAAJXZ
 */

__int64 __fastcall SimpleHapticsController::HapticsDeviceNotifyWorker(
        struct _PLUGPLAY_NOTIFY_HDR *a1,
        struct SimpleHapticsController *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct InteractiveControlManager *v9; // rax
  __int64 *v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int8 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  _BYTE v21[208]; // [rsp+30h] [rbp-79h] BYREF
  const char *v22; // [rsp+120h] [rbp+77h] BYREF
  const char *v23; // [rsp+128h] [rbp+7Fh] BYREF

  v4 = 0;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v21);
  EnterCrit(1LL, 0LL);
  v9 = InteractiveControlManager::Instance(v6, v5, v7, v8);
  if ( v9 && a2 )
  {
    v12 = (__int64 *)((char *)v9 + 40);
    v10 = v12 + 5;
    while ( 1 )
    {
      if ( v12 == v10 )
      {
        goto LABEL_34;
      }
      v11 = *v12;
      if ( *v12 )
      {
        if ( *(struct SimpleHapticsController **)(v11 + 384) == a2 )
        {
          break;
        }
      }
      ++v12;
    }
    v13 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
    if ( !v13 )
    {
      v13 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
    }
    if ( v13 )
    {
      v18 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
      if ( !v18 )
      {
        v18 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
      }
      if ( v18 )
      {
        v19 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
        if ( !v19 )
        {
          v19 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
        }
        if ( v19 )
        {
          goto LABEL_33;
        }
        if ( (unsigned int)dword_1403B0B30 > 4 )
        {
          v22 = "SimpleHapticsController::HapticsDeviceNotify -> GUID_TARGET_DEVICE_REMOVE_COMPLETE";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403B0B30,
            byte_14037F7ED,
            0LL,
            0LL,
            &v22);
        }
        v14 = SimpleHapticsController::CloseHapticsWriteDevice(a2, 1);
        v4 = v14;
        if ( v14 >= 0 || (unsigned int)dword_1403B0B30 <= 2 )
        {
          goto LABEL_33;
        }
        v17 = (unsigned __int8 *)&unk_14037F81C;
      }
      else
      {
        if ( (unsigned int)dword_1403B0B30 > 4 )
        {
          v22 = "SimpleHapticsController::HapticsDeviceNotify -> GUID_TARGET_DEVICE_REMOVE_CANCELLED";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403B0B30,
            byte_14037F853,
            0LL,
            0LL,
            &v22);
        }
        v14 = SimpleHapticsController::OpenHapticsDevice(a2);
        v4 = v14;
        if ( v14 >= 0 || (unsigned int)dword_1403B0B30 <= 2 )
        {
          goto LABEL_33;
        }
        v17 = (unsigned __int8 *)&unk_14037F882;
      }
    }
    else
    {
      if ( (unsigned int)dword_1403B0B30 > 4 )
      {
        v22 = "SimpleHapticsController::HapticsDeviceNotify -> GUID_TARGET_DEVICE_QUERY_REMOVE";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)&dword_1403B0B30,
          byte_14037F95E,
          0LL,
          0LL,
          &v22);
      }
      v14 = SimpleHapticsController::CloseHapticsWriteDevice(a2, 0);
      v4 = v14;
      if ( v14 >= 0 || (unsigned int)dword_1403B0B30 <= 2 )
      {
        goto LABEL_33;
      }
      v17 = (unsigned __int8 *)&unk_14037F98D;
    }
    LODWORD(v22) = v14;
    v23 = "Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0B30,
      v17,
      v15,
      v16,
      &v23,
      (__int64)&v22);
LABEL_33:
    UserSessionSwitchLeaveCrit(v11, v10);
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v21);
    return v4;
  }
LABEL_34:
  if ( (unsigned int)dword_1403B0B30 > 4 )
  {
    v22 = "SimpleHapticsController::HapticsDeviceNotify device no longer valid";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403B0B30,
      byte_14037FA06,
      0LL,
      0LL,
      &v22);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v21);
  return 0LL;
}
