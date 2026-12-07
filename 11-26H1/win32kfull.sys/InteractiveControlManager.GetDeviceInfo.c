/*
 * XREFs of ?GetDeviceInfo@InteractiveControlManager@@QEAAJKPEAUtagINTERACTIVECTRL_DEVICE_INFO@@@Z
 * Callers:
 *     NtUserGetInteractiveControlDeviceInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 *     ?GetWaveformCount@InteractiveControlDevice@@QEAAIXZ
 */

__int64 __fastcall InteractiveControlManager::GetDeviceInfo(
        InteractiveControlManager *this,
        int a2,
        struct tagINTERACTIVECTRL_DEVICE_INFO *a3,
        __int64 a4)
{
  int Device; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edi
  struct InteractiveControlDevice *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct InteractiveControlDevice *v18; // [rsp+38h] [rbp-18h] BYREF
  const char *v19[2]; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+78h] [rbp+28h] BYREF
  int v21; // [rsp+7Ch] [rbp+2Ch]

  v18 = 0LL;
  v17 = 0LL;
  if ( (unsigned int)dword_1403B0B68 > 4 )
  {
    v20 = a2;
    v19[0] = "InteractiveControlManager::GetDeviceInfo entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0B68,
      byte_14037E6FF,
      (__int64)a3,
      a4,
      v19,
      (__int64)&v20);
  }
  Device = InteractiveControlManager::FindDevice(this, a2, 0LL, &v18, 0LL);
  v10 = Device;
  if ( Device >= 0 )
  {
    v11 = v18;
    *(_DWORD *)a3 = *((_DWORD *)v18 + 2);
    *((_DWORD *)a3 + 5) = *((_DWORD *)v11 + 40);
    *((_DWORD *)a3 + 6) = *((_DWORD *)v11 + 38);
    v12 = 1;
    v13 = *((_QWORD *)v11 + 48);
    if ( v13 )
    {
      v12 = *(_DWORD *)(v13 + 76);
    }
    *((_DWORD *)a3 + 8) = v12;
    *((_DWORD *)a3 + 9) = InteractiveControlDevice::GetWaveformCount(v11);
    v15 = *(_QWORD *)(v14 + 240);
    if ( v15 )
    {
      v20 = *(_DWORD *)(v14 + 220) - *(_DWORD *)(v14 + 212);
      v21 = *(_DWORD *)(v14 + 224) - *(_DWORD *)(v14 + 216);
      RIMTransformDimensionFromDigitizer(v15, 0LL, (__int64)&v20, (__int64)&v17);
      *(_QWORD *)((char *)a3 + 12) = v17;
      *(_QWORD *)((char *)a3 + 4) = 0LL;
    }
    else
    {
      *(_OWORD *)((char *)a3 + 4) = *(_OWORD *)(v14 + 212);
    }
  }
  else if ( (unsigned int)dword_1403B0B68 > 2 )
  {
    v20 = Device;
    v19[0] = "Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0B68,
      byte_14037E7E2,
      v8,
      v9,
      v19,
      (__int64)&v20);
  }
  if ( (unsigned int)dword_1403B0B68 > 4 )
  {
    v20 = v10;
    v19[0] = "InteractiveControlManager::GetDeviceInfo exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0B68,
      byte_14037E7A9,
      v8,
      v9,
      v19,
      (__int64)&v20);
  }
  return v10;
}
