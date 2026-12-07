/*
 * XREFs of ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ??_GSimpleHapticsController@@QEAAPEAXI@Z
 *     ?BuildDeviceCapabilities@InteractiveControlParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEAVInteractiveControlDevice@@@Z
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?DeInitialize@SimpleHapticsController@@QEAAJXZ
 *     ?GetSupportedWaveforms@InteractiveControlDevice@@QEAAPEAU_WAVEFORM_INFO@@XZ
 *     ?GetWaveformCount@InteractiveControlDevice@@QEAAIXZ
 *     ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceIOControl@InteractiveControlDevice@@QEAAJKPEAXK0KPEAK@Z
 *     ?SetDevicePropertyData@SimpleHapticsController@@QEAAJPEBU_DEVPROPKEY@@KKKKPEAX@Z
 *     memset_0
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall InteractiveControlDevice::Initialize(InteractiveControlDevice *this, char *Object)
{
  __int64 v2; // r14
  int v5; // edx
  int v6; // ecx
  int v7; // edi
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  int v10; // edx
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  SimpleHapticsController *v18; // rcx
  SimpleHapticsController *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  const struct _DEVPROPKEY *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  SimpleHapticsController *v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  InteractiveControlDevice *v32; // rcx
  struct _WAVEFORM_INFO *SupportedWaveforms; // rcx
  unsigned int v34; // r8d
  unsigned int i; // edx
  unsigned int j; // eax
  unsigned int ObjectType; // [rsp+20h] [rbp-30h]
  unsigned int AccessMode; // [rsp+28h] [rbp-28h]
  HANDLE Handle; // [rsp+40h] [rbp-10h] BYREF
  int v40; // [rsp+88h] [rbp+38h] BYREF
  const char *v41; // [rsp+90h] [rbp+40h] BYREF
  size_t Size; // [rsp+98h] [rbp+48h] BYREF

  v2 = *((_QWORD *)Object + 49);
  Handle = 0LL;
  LODWORD(Size) = 0;
  v7 = RawInputManagerDeviceObjectReference((__int64)Object);
  if ( v7 >= 0 )
  {
    *(_QWORD *)this = Object;
    UserSessionState = W32GetUserSessionState(v6, v5, v8);
    v10 = *(_DWORD *)(UserSessionState + 18212);
    *(_DWORD *)(UserSessionState + 18212) = v10 + 1;
    *((_DWORD *)this + 2) = v10;
    v7 = ObOpenObjectByPointer(
           Object,
           0,
           0LL,
           3u,
           ExRawInputManagerObjectType,
           (unsigned __int16)(~(unsigned __int16)*((_DWORD *)Object + 60) & 0x2000) >> 13,
           &Handle);
    if ( v7 >= 0 )
    {
      v7 = RIMGetDevicePreparsedDataLockfree((__int64)Handle, 0LL, (__int64)&Size, 0LL);
      if ( v7 >= 0 )
      {
        v11 = (void *)Win32AllocPoolZInit((unsigned int)Size, 1819440195LL);
        *((_QWORD *)this + 32) = v11;
        if ( !v11 )
        {
LABEL_5:
          v7 = -1073741670;
          goto LABEL_22;
        }
        memset_0(v11, 0, (unsigned int)Size);
        v7 = RIMGetDevicePreparsedDataLockfree((__int64)Handle, *((_QWORD *)this + 32), (__int64)&Size, 0LL);
        if ( v7 >= 0 )
        {
          v12 = Win32AllocPool(104LL, 1667787091LL);
          v13 = v12;
          if ( v12 )
          {
            *(_QWORD *)(v12 + 16) = 0LL;
            *(_QWORD *)(v12 + 24) = 0LL;
            *(_QWORD *)(v12 + 32) = 0LL;
            *(_QWORD *)(v12 + 56) = 0LL;
            *(_QWORD *)(v12 + 64) = 0LL;
            *(_WORD *)(v12 + 72) = 0;
            *(_DWORD *)(v12 + 76) = 0;
            *(_QWORD *)(v12 + 80) = 0LL;
            *(_DWORD *)(v12 + 88) = 0;
            *(_BYTE *)(v12 + 92) = 0;
            *(_DWORD *)(v12 + 96) = W32GetCurrentWin32kSessionId();
            *(_QWORD *)(v13 + 8) = 0LL;
          }
          else
          {
            v13 = 0LL;
          }
          *((_QWORD *)this + 48) = v13;
          if ( !v13 )
          {
            goto LABEL_5;
          }
          v14 = v2 + 104;
          RIMUnlockExclusive(v14);
          v15 = SimpleHapticsController::Initialize(
                  *((SimpleHapticsController **)this + 48),
                  (struct _UNICODE_STRING *)(Object + 264));
          if ( v15 < 0 )
          {
            if ( (unsigned int)dword_1403B0B68 > 4 )
            {
              v40 = v15;
              v41 = "SimpleHapticsController->Initialize failed with.";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                (__int64)&dword_1403B0B68,
                byte_14037ED59,
                v16,
                v17,
                &v41,
                (__int64)&v40);
            }
            v18 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v18 )
            {
              SimpleHapticsController::DeInitialize(v18);
              v19 = (SimpleHapticsController *)*((_QWORD *)this + 48);
              if ( v19 )
              {
                SimpleHapticsController::`scalar deleting destructor'(v19);
              }
              *((_QWORD *)this + 48) = 0LL;
            }
          }
          v7 = InteractiveControlParser::BuildDeviceCapabilities(*((PHIDP_PREPARSED_DATA *)this + 32), this);
          if ( v7 < 0 )
          {
            goto LABEL_21;
          }
          if ( *((_DWORD *)this + 18) != 1 )
          {
            v7 = -1073741637;
LABEL_21:
            RIMLockExclusive(v14);
            goto LABEL_22;
          }
          if ( *((_QWORD *)this + 30) )
          {
            InteractiveControlDevice::CreateDeadzone(this);
          }
          if ( *((_DWORD *)InteractiveControlManager::Instance(v21, v20, v22, v23) + 21) )
          {
            LODWORD(v41) = 235930369;
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v40);
            InteractiveControlDevice::SendDeviceIOControl(this, 0xB0191u, &v41, 4LL, 0LL, 0, 0LL);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v40);
          }
          RIMLockExclusive(v14);
          if ( (*(_DWORD *)(*(_QWORD *)this + 240LL) & 0x2000) == 0 && *((_DWORD *)this + 18) == 1 )
          {
            v28 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v28 )
            {
              v29 = SimpleHapticsController::SetDevicePropertyData(
                      v28,
                      v25,
                      v26,
                      v27,
                      ObjectType,
                      AccessMode,
                      (char *)this + 72);
              if ( v29 < 0 && (unsigned int)dword_1403B0B68 > 2 )
              {
                v40 = v29;
                v41 = "Function failed.";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403B0B68,
                  byte_14037EDF7,
                  v30,
                  v31,
                  &v41,
                  (__int64)&v40);
              }
            }
          }
          InteractiveControlDevice::GetWaveformCount(this);
          SupportedWaveforms = InteractiveControlDevice::GetSupportedWaveforms(v32);
          if ( SupportedWaveforms && v34 )
          {
            for ( i = 0; i < v34; ++i )
            {
              if ( *((_WORD *)SupportedWaveforms + 4 * i + 1) == 4099 )
              {
                *((_WORD *)this + 197) = *((_WORD *)SupportedWaveforms + 4 * i);
                break;
              }
            }
            for ( j = 0; j < v34; ++j )
            {
              if ( *((_WORD *)SupportedWaveforms + 4 * j + 1) == 4100 )
              {
                *((_WORD *)this + 196) = *((_WORD *)SupportedWaveforms + 4 * j);
                break;
              }
            }
          }
          v7 = 0;
        }
      }
    }
  }
LABEL_22:
  if ( Handle )
  {
    ObCloseHandle(Handle, 1);
  }
  if ( v7 < 0 )
  {
    InteractiveControlDevice::Deinitialize(this);
  }
  return (unsigned int)v7;
}
