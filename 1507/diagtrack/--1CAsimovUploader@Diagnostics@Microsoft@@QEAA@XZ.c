/*
 * XREFs of ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060AB8
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18001F6AC (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ??1CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060004 (--1CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060EB8 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075CA4 (--1CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  const void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  signed int LastError; // eax
  unsigned __int64 v10; // rcx
  signed int v11; // eax
  unsigned __int64 v12; // rcx
  signed int v13; // eax
  unsigned __int64 v14; // rcx
  signed int v15; // eax
  unsigned __int64 v16; // rcx
  signed int v17; // eax
  unsigned __int64 v18; // rcx
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  signed int v21; // eax
  unsigned __int64 v22; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovUploader::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    (Microsoft::Diagnostics::CSettingsManager *)pv,
    this);
  Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(this);
  v2 = (const void *)*((_QWORD *)this + 104);
  *((_QWORD *)this + 103) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  if ( v2 )
  {
    if ( !UnmapViewOfFile(v2) )
    {
      LastError = GetLastError();
      v10 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v10 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
      __debugbreak();
    }
    *((_QWORD *)this + 104) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 102);
  *((_QWORD *)this + 101) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v3 )
  {
    if ( !CloseHandle(v3) )
    {
      v11 = GetLastError();
      v12 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v12 = (unsigned int)v11;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
      __debugbreak();
    }
    *((_QWORD *)this + 102) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 100);
  *((_QWORD *)this + 99) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v4 )
  {
    if ( !CloseHandle(v4) )
    {
      v13 = GetLastError();
      v14 = (unsigned __int16)v13 | 0x80070000;
      if ( v13 <= 0 )
        v14 = (unsigned int)v13;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
      __debugbreak();
    }
    *((_QWORD *)this + 100) = 0LL;
  }
  if ( *((_QWORD *)this + 96) >= 8uLL )
    operator delete(*((void **)this + 93));
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 7LL;
  *((_WORD *)this + 372) = 0;
  if ( *((_QWORD *)this + 86) >= 8uLL )
    operator delete(*((void **)this + 83));
  *((_QWORD *)this + 86) = 7LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_WORD *)this + 332) = 0;
  if ( *((_QWORD *)this + 80) >= 8uLL )
    operator delete(*((void **)this + 77));
  *((_QWORD *)this + 80) = 7LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_WORD *)this + 308) = 0;
  if ( *((_QWORD *)this + 76) >= 8uLL )
    operator delete(*((void **)this + 73));
  *((_QWORD *)this + 76) = 7LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_WORD *)this + 292) = 0;
  Microsoft::Diagnostics::CAsimovTriggerSerializer::~CAsimovTriggerSerializer((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 256));
  Microsoft::Diagnostics::CAsimovHttpClient::~CAsimovHttpClient((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 104));
  v5 = (void *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v5 )
  {
    if ( !CloseHandle(v5) )
    {
      v15 = GetLastError();
      v16 = (unsigned __int16)v15 | 0x80070000;
      if ( v15 <= 0 )
        v16 = (unsigned int)v15;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
      __debugbreak();
    }
    *((_QWORD *)this + 12) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 7) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v6 )
  {
    if ( !CloseHandle(v6) )
    {
      v17 = GetLastError();
      v18 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 <= 0 )
        v18 = (unsigned int)v17;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
      __debugbreak();
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 5) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v7 )
  {
    if ( !CloseHandle(v7) )
    {
      v19 = GetLastError();
      v20 = (unsigned __int16)v19 | 0x80070000;
      if ( v19 <= 0 )
        v20 = (unsigned int)v19;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
      __debugbreak();
    }
    *((_QWORD *)this + 6) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v8 )
  {
    if ( !CloseHandle(v8) )
    {
      v21 = GetLastError();
      v22 = (unsigned __int16)v21 | 0x80070000;
      if ( v21 <= 0 )
        v22 = (unsigned int)v21;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v22);
      JUMPOUT(0x180060D9ALL);
    }
    *((_QWORD *)this + 4) = 0LL;
  }
}
