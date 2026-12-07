/*
 * XREFs of ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _AddEntryToArray
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSyncIntegrationManager::_DispatchNotifications(CSyncIntegrationManager *this)
{
  void *v2; // r12
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  DWORD v5; // eax
  DWORD v6; // ebp
  __int64 (__fastcall ****v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v8)(_QWORD, GUID *, __int64 *); // r14
  signed int LastError; // eax
  _QWORD *v10; // rbx
  _QWORD *v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h]

  while ( 1 )
  {
    v2 = (void *)*((_QWORD *)this + 22);
    v3 = 0LL;
    v4 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v6 = v5;
    if ( v2 )
    {
      if ( (v5 & 0xFFFFFF7F) == 0 )
      {
        v7 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
        v8 = &v7[*((_QWORD *)this + 13)];
        if ( v7 != v8 )
        {
          do
          {
            if ( ((unsigned __int8 (__fastcall *)(_QWORD))(**v7)[22])(*v7) )
            {
              AddEntryToArray((__int64 *)&v11, v7);
            }
            ++v7;
          }
          while ( v7 != v8 );
          v3 = v12;
          v4 = v11;
        }
        if ( !v6 )
        {
          goto LABEL_4;
        }
      }
      if ( v6 == 128 )
      {
LABEL_4:
        if ( !ReleaseMutex(v2) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          __debugbreak();
        }
      }
    }
    if ( !v3 )
    {
      break;
    }
    v10 = &v4[v3];
    while ( v4 != v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 168LL))(*v4);
      ++v4;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v11);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v11);
}
