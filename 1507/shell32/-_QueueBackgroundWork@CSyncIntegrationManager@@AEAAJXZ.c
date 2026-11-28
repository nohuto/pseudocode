/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F42C
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000ECF0 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x180589B50 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ??$QueueTaskWithDelay@V_lambda_c0dba65e31c3f8dd17863bb3c5438476_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_c0dba65e31c3f8dd17863bb3c5438476_@@@Z @ 0x18000E484 (--$QueueTaskWithDelay@V_lambda_c0dba65e31c3f8dd17863bb3c5438476_@@@ComTaskPool@Internal@Windows@.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180010FE4 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18021BA7C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  char *v1; // rbp
  char v3; // si
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int LastError; // eax
  __int64 v8; // rdx
  signed int v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-10h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)this + 160;
  v3 = 0;
  v4 = 0;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v13, 500LL);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v13) )
  {
    if ( !*((_BYTE *)this + 152) )
    {
      v3 = 1;
      *((_BYTE *)this + 152) = 1;
    }
    if ( !ReleaseMutex(hMutex) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
  }
  if ( v3 )
  {
    v15 = 0LL;
    v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_c0dba65e31c3f8dd17863bb3c5438476_>(
           v6,
           v5,
           (__int64)&v15);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::Wrappers::Mutex::Lock(v1, v13, 500LL);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v13) )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 144);
        v8 = v15;
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((char *)this + 144, v8);
        if ( !ReleaseMutex(hMutex) )
        {
          v9 = GetLastError();
          if ( v9 > 0 )
            v9 = (unsigned __int16)v9 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
          JUMPOUT(0x18000F56FLL);
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  }
  return (unsigned int)v4;
}
