/*
 * XREFs of ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callers:
 *     ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _lambda_b020e5bc69e054340877b020e11ae583_::_lambda_b020e5bc69e054340877b020e11ae583_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583_____lambda_b020e5bc69e054340877b020e11ae583___
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_Sl
 */

void __fastcall DeviceUninstaller::UninstallDevQueryCallback(
        DeviceUninstaller *this,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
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
      {
        return;
      }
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
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        v3,
        v4,
        *((const wchar_t **)this + 11),
        *((unsigned __int8 *)this + 128));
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
