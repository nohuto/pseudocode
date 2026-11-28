/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18009F178
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x1800A1450 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1580 (-OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1670 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // di
  __int64 v3; // rax
  _QWORD ***v4; // rax
  _QWORD **v5; // rbx
  HANDLE ProcessHeap; // rax
  SystemSettings::Environment::WcmClient *v7; // rbx
  void (__fastcall *v8)(SystemSettings::Environment::WcmClient *__hidden, const struct _GUID *); // rdi
  __int64 v9; // r14
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-48h] BYREF
  char *v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  struct _GUID v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]

  v14 = -2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    *(_QWORD *)&v15.Data1 = 0LL;
    *(_QWORD *)v15.Data4 = 0LL;
    v16 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v12 = (char *)this + 144;
    if ( *((_QWORD *)this + 26) )
    {
      v2 = *((_BYTE *)this + 224) == 0;
      v3 = **((_QWORD **)this + 25);
      v15 = *(struct _GUID *)(v3 + 16);
      v16 = *(_QWORD *)(v3 + 32);
      v4 = (_QWORD ***)*((_QWORD *)this + 25);
      v5 = *v4;
      if ( *v4 != v4 )
      {
        *v5[1] = *v5;
        (*v5)[1] = v5[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v5);
        --*((_QWORD *)this + 26);
      }
    }
    if ( this != (CWcmListener *)-144LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
      v12 = 0LL;
    }
    if ( v2 )
    {
      if ( v15.Data1 == 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
      }
      else if ( v15.Data1 == 2 )
      {
        v7 = (SystemSettings::Environment::WcmClient *)*((_QWORD *)this + 2);
        v8 = *(void (__fastcall **)(SystemSettings::Environment::WcmClient *__hidden, const struct _GUID *))(*(_QWORD *)v7 + 32LL);
        if ( v8 != SystemSettings::Environment::WcmClient::OnInterfaceArrival )
          goto LABEL_29;
        SystemSettings::Environment::WcmClient::OnInterfaceArrival(
          *((SystemSettings::Environment::WcmClient **)this + 2),
          (const struct _GUID *)&v15.Data2);
      }
      else if ( v15.Data1 == 3 )
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 2) + 40LL))(
          *((_QWORD *)this + 2),
          &v15.Data2);
      }
      else
      {
        if ( v15.Data1 != 4 )
        {
          if ( v15.Data1 == 5 )
          {
            v9 = *((_QWORD *)this + 2);
            v13 = v9;
            if ( v9 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            v10 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
            (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
              v9,
              &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e,
              &v10);
            if ( v10 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, HIDWORD(v16));
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
            v13 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          continue;
        }
        v7 = (SystemSettings::Environment::WcmClient *)*((_QWORD *)this + 2);
        v8 = *(void (__fastcall **)(SystemSettings::Environment::WcmClient *__hidden, const struct _GUID *))(*(_QWORD *)v7 + 48LL);
        if ( (char *)v8 != (char *)SystemSettings::Environment::WcmClient::OnInterfaceChange )
        {
LABEL_29:
          v8(v7, (const struct _GUID *)&v15.Data2);
          continue;
        }
        SystemSettings::Environment::WcmClient::OnInterfaceChange(
          *((SystemSettings::Environment::WcmClient **)this + 2),
          (const struct _GUID *)&v15.Data2);
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(v11, (char *)this + 144);
      if ( !*((_QWORD *)this + 26) )
      {
        *((_BYTE *)this + 225) = 0;
        SetEvent(*((HANDLE *)this + 27));
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v11);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v11);
    }
  }
}
