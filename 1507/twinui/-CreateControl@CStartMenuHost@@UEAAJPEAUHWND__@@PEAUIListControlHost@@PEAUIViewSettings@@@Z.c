/*
 * XREFs of ?CreateControl@CStartMenuHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1801217A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMessageOnlyWindow@CStartMenuHost@@AEAAJXZ @ 0x180122AF8 (-_CreateMessageOnlyWindow@CStartMenuHost@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::CreateControl(
        CStartMenuHost *this,
        HWND a2,
        struct IListControlHost *a3,
        struct IViewSettings *a4)
{
  unsigned __int32 v4; // r14d
  void **v6; // rsi
  __int64 *MostRecent; // rax
  volatile int *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  char v13; // al
  CEdgeUiInput *v15[2]; // [rsp+30h] [rbp-10h] BYREF
  HRESULT Service; // [rsp+60h] [rbp+20h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 208) )
  {
    v6 = (void **)((char *)this + 144);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
    MostRecent = CMiniUnknownQueue::GetMostRecent((__int64 *)this + 27, (__int64 *)v15);
    Service = IUnknown_QueryService(
                (IUnknown *)*MostRecent,
                (const GUID *const)&SID_StartMenuGridControlHost,
                &GUID_eb7894ae_9fdf_4371_b3ab_7b03b3191fb7,
                v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15, v8);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp",
           (const unsigned __int16 *)0x2BA,
           v9) )
    {
      Service = CStartMenuHost::_CreateMvcComponents((CStartMenuHost *)((char *)this - 56));
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp",
           (const unsigned __int16 *)0x2BF,
           v10) )
    {
      Service = CStartMenuHost::_CreateMessageOnlyWindow((CStartMenuHost *)((char *)this - 56));
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp",
           (const unsigned __int16 *)0x2C4,
           v11) )
    {
      Service = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)*v6 + 24LL))(*v6, (char *)this - 56);
    }
    v13 = CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&Service,
            L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp",
            (const unsigned __int16 *)0x2C9,
            v12);
    v4 = Service;
    if ( v13 )
      *((_BYTE *)this + 208) = 1;
  }
  return v4;
}
