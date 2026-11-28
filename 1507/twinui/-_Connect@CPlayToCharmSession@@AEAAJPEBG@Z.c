/*
 * XREFs of ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x18047B7B0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18047A1A0 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x18047A310 (--$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Detai.c)
 *     ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18047EA24 (-_ClearState@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047EC70 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047ED88 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18047F8DC (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18047FAA0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_Connect(HWND *this, const unsigned __int16 *a2)
{
  volatile int *v4; // rdx
  int PlayToSession; // ebx
  volatile int *v6; // rdx
  void *v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h]
  void *v10[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF
  const unsigned __int16 *v12; // [rsp+78h] [rbp+38h] BYREF
  struct IPlayToDeviceConnectionPriv *v13; // [rsp+80h] [rbp+40h] BYREF
  void *v14; // [rsp+88h] [rbp+48h] BYREF

  v12 = a2;
  CPlayToCharmSession::_ClearState((CPlayToCharmSession *)this);
  v13 = 0LL;
  v10[0] = 0LL;
  PlayToSession = AgileGitPtr::CopyLocal<IPlayToManagerPriv>((AgileGitPtr *)(this + 9), v10);
  if ( PlayToSession < 0 )
    goto LABEL_11;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v14, v4);
  PlayToSession = AgileGitPtr::CopyLocal((AgileGitPtr *)(this + 8), &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v14);
  if ( PlayToSession >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    PlayToSession = Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
                      &v11,
                      &v12);
    if ( PlayToSession >= 0 )
    {
      v7 = v10[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      PlayToSession = (*(__int64 (__fastcall **)(void *, void *, __int64, struct IPlayToDeviceConnectionPriv **))(*(_QWORD *)v7 + 32LL))(
                        v7,
                        v14,
                        v11,
                        &v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v14, v6);
  if ( PlayToSession < 0
    || (PlayToSession = CPlayToCharmSession::_CreatePlayToSession((CPlayToCharmSession *)this, this[14], a2, v13),
        PlayToSession < 0)
    || (PlayToSession = CPlayToCharmSession::_RegisterConnectionEvents(
                          (CPlayToCharmSession *)this,
                          v13,
                          (enum PlayToDeviceConnectionStatePriv *)&v11),
        PlayToSession < 0)
    || (PlayToSession = CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)this, v13, 0), PlayToSession < 0)
    || (PlayToSession = CPlayToCharmSession::_UpdateState(this, a2, this[17], (unsigned int)v11, 0), PlayToSession < 0) )
  {
LABEL_11:
    CPlayToCharmSession::_UpdateState(this, a2, this[17], 4LL, PlayToSession);
    if ( v13 )
      CPlayToCharmSession::_Disconnect((CPlayToCharmSession *)this, v13);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v9) = PlayToSession;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_d829a02737d9344c3792d58e4033a735_Traceguids, a2, v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)PlayToSession;
}
