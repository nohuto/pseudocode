/*
 * XREFs of ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060EB8
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060AB8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180029C20 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  void *v4; // rcx
  void *v5; // rdi
  void *v6; // rsi
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  signed int v9; // eax
  unsigned __int64 v10; // rcx
  signed int v11; // eax
  unsigned __int64 v12; // rcx

  _m_prefetchw((char *)this + 76);
  v2 = *((_DWORD *)this + 19);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 19, v2, v2);
  }
  while ( v3 != v2 );
  if ( !v2 )
    SetEvent(*((HANDLE *)this + 31));
  if ( *((_QWORD *)this + 8) )
  {
    _InterlockedExchange((volatile __int32 *)this + 18, 1);
    SetEvent(*((HANDLE *)this + 12));
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    v4 = (void *)*((_QWORD *)this + 8);
    if ( v4 )
    {
      if ( !CloseHandle(v4) )
      {
        LastError = GetLastError();
        v8 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v8 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
        __debugbreak();
      }
      *((_QWORD *)this + 8) = 0LL;
    }
  }
  v5 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v5 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(qword_180143780, v5);
  v6 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v6 )
  {
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(qword_180143780, v6);
    if ( !CloseHandle(v6) )
    {
      v9 = GetLastError();
      v10 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v10 = (unsigned int)v9;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
      __debugbreak();
    }
  }
  if ( v5 && !CloseHandle(v5) )
  {
    v11 = GetLastError();
    v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      v12 = (unsigned int)v11;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
    JUMPOUT(0x180060FDFLL);
  }
}
