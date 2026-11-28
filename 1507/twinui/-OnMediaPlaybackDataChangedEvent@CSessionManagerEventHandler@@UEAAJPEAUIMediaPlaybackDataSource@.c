/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CSessionManagerEventHandler@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x180512470
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 __fastcall CSessionManagerEventHandler::OnMediaPlaybackDataChangedEvent(__int64 a1, __int64 a2, int a3)
{
  volatile int *v6; // rdx
  signed int Error; // ebx
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  int v10; // edi
  LPARAM v11; // r9
  UINT v12; // edx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-40h] BYREF
  void *v15; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+34h] [rbp-2Ch]
  int v18; // [rsp+38h] [rbp-28h]

  v15 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 48, (__int64)&v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v15, v6);
  Error = AgileGitPtr::CopyLocal((AgileGitPtr *)(a1 + 64), &GUID_00000000_0000_0000_c000_000000000046, &v15);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v14);
  if ( Error >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v14, v8);
    Error = (**(__int64 (__fastcall ***)(__int64, GUID *, RTL_SRWLOCK **))a2)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v14);
    if ( Error < 0 || v14 != v15 )
      goto LABEL_27;
    if ( a3 )
    {
      v10 = a3 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          Error = -2147467259;
LABEL_27:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v14, v9);
          goto LABEL_28;
        }
LABEL_25:
        Error = 0;
        goto LABEL_27;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_c9d80bf6f6346cac27c95703c68b2a2e_Traceguids);
      }
      v11 = 0LL;
      v12 = 1050;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_c9d80bf6f6346cac27c95703c68b2a2e_Traceguids);
      }
      Error = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v16);
      if ( Error < 0 )
        goto LABEL_27;
      if ( (v16[0] & 1) != 0 )
      {
        if ( PostMessageW(*(HWND *)(a1 + 56), 0x418u, 0LL, v17) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      if ( (v16[0] & 2) == 0 )
        goto LABEL_27;
      v11 = v18;
      v12 = 1049;
    }
    if ( !PostMessageW(*(HWND *)(a1 + 56), v12, 0LL, v11) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_27;
    }
    goto LABEL_25;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v15, v8);
  return (unsigned int)Error;
}
