/*
 * XREFs of ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180303D0C
 * Callers:
 *     ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180303F40 (-UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583_____lambda_b020e5bc69e054340877b020e11ae583___ @ 0x18030368C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b020e5bc69e05.c)
 *     _lambda_b020e5bc69e054340877b020e11ae583_::_lambda_b020e5bc69e054340877b020e11ae583_ @ 0x18030372C (_lambda_b020e5bc69e054340877b020e11ae583_--_lambda_b020e5bc69e054340877b020e11ae583_.c)
 *     WPP_SF_Sl @ 0x180303F54 (WPP_SF_Sl.c)
 */

void __fastcall DeviceUninstaller::UninstallDevQueryCallback(
        DeviceUninstaller *this,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a2)
{
  int v3; // edx
  int v4; // r8d
  char v5; // bl
  __int64 *v6; // rax
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  DWORD CurrentThreadId; // eax
  int v11; // ebx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+28h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != 1 )
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x12u,
          (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
          *((const wchar_t **)this + 11));
      }
      goto LABEL_19;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x11u,
        (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((const wchar_t **)this + 11));
    }
    *((_BYTE *)this + 128) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
  }
  else if ( *((_DWORD *)a2 + 2) == 1 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v4, *((_QWORD *)this + 11), *((_BYTE *)this + 128));
    }
    v5 = *((_BYTE *)this + 128);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
    if ( !v5 )
    {
LABEL_19:
      v13 = (_RTL_CRITICAL_SECTION *)this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v6 = lambda_b020e5bc69e054340877b020e11ae583_::_lambda_b020e5bc69e054340877b020e11ae583_(
             v12,
             (__int64 *)&v13,
             (__int64)this);
      v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583_____lambda_b020e5bc69e054340877b020e11ae583___(
             &v14,
             v6);
      v8 = (__int64)*v7;
      *v7 = 0LL;
      v9 = v14;
      v15 = v8;
      if ( v14 )
      {
        v14 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
      }
      CurrentThreadId = GetCurrentThreadId();
      v11 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
      if ( v11 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x14u,
          (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
          v11);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
    }
  }
}
