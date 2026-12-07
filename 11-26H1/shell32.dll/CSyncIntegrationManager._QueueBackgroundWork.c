/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  DWORD v3; // eax
  char v4; // bl
  int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // r14
  DWORD v10; // eax
  DWORD v11; // esi
  __int64 v12; // rdx
  signed int v13; // eax
  signed int LastError; // eax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  v3 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( v1 && (v3 & 0xFFFFFF7F) == 0 )
  {
    v4 = 0;
    if ( !*((_BYTE *)this + 160) )
    {
      v4 = 1;
      *((_BYTE *)this + 160) = 1;
    }
  }
  else
  {
    v4 = 0;
    if ( !v1 )
    {
      goto LABEL_6;
    }
  }
  if ( (v3 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
    JUMPOUT(0x180066D7FLL);
  }
LABEL_6:
  v5 = 0;
  if ( v4 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___(
           v8,
           v7,
           (__int64)&v15);
    if ( v5 >= 0 )
    {
      v9 = (void *)*((_QWORD *)this + 22);
      v10 = WaitForSingleObjectEx(v9, 0x1F4u, 0);
      v11 = v10;
      if ( v9 )
      {
        if ( (v10 & 0xFFFFFF7F) == 0
          && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19),
              v12 = v15,
              v15 = 0LL,
              Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)this + 19, v12),
              !v11)
          || v11 == 128 )
        {
          if ( !ReleaseMutex(v9) )
          {
            v13 = GetLastError();
            if ( v13 > 0 )
            {
              v13 = (unsigned __int16)v13 | 0x80070000;
            }
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
            __debugbreak();
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  return (unsigned int)v5;
}
