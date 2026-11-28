/*
 * XREFs of ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18047D740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18047A1A0 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$WaitForCompletionAndGetResults@PEAVPlayToSource@PlayTo@Media@Windows@@UIPlayToSource@234@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIPlayToSource@PlayTo@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18047AA7C (--$WaitForCompletionAndGetResults@PEAVPlayToSource@PlayTo@Media@Windows@@UIPlayToSource@234@@@YA.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18047F788 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18047F81C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::RequestPlayToSource(CPlayToCharmSession *this)
{
  volatile int *v2; // rdx
  HRESULT AgileReference; // esi
  void *v4; // rdi
  volatile int *v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  struct INowPlayingSessionInfo *v8; // rdi
  UINT32 StringLen; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rdi
  IUnknown *v12; // r15
  HSTRING v13; // rdi
  struct INowPlayingSessionManager *v14; // rdi
  struct INowPlayingSessionManager *v15; // rdi
  struct INowPlayingSessionInfo *v16; // rdi
  struct INowPlayingSessionManager *v18; // [rsp+20h] [rbp-50h] BYREF
  struct INowPlayingSessionManager *v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  CActionCenterExperienceManager *v21; // [rsp+38h] [rbp-38h] BYREF
  void *v22; // [rsp+40h] [rbp-30h] BYREF
  RTL_SRWLOCK *v23; // [rsp+48h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+50h] [rbp-20h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+40h] BYREF
  IUnknown *pUnk; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+50h] BYREF
  struct INowPlayingSessionInfo *v28; // [rsp+C8h] [rbp+58h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlaytoSourceEvaluate_Start);
  v22 = 0LL;
  AgileReference = AgileGitPtr::CopyLocal<IPlayToManagerPriv>((CPlayToCharmSession *)((char *)this + 48), &v22);
  if ( AgileReference >= 0 )
  {
    v4 = v22;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v21, v2);
    AgileReference = (*(__int64 (__fastcall **)(void *, __int64, CActionCenterExperienceManager **))(*(_QWORD *)v4 + 24LL))(
                       v4,
                       500LL,
                       &v21);
    if ( AgileReference < 0 )
    {
LABEL_59:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v21, v5);
      goto LABEL_60;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    AgileReference = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v21)(
                       v21,
                       &GUID_df055ffd_daab_500f_bc08_dc4f92a9e97b,
                       &v20);
    if ( AgileReference < 0 )
    {
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_59;
    }
    pUnk = 0LL;
    v6 = WaitForCompletionAndGetResults<Windows::Media::PlayTo::PlayToSource *,Windows::Media::PlayTo::IPlayToSource>(
           v20,
           (__int64 *)&pUnk);
    AgileReference = v6;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlaytoSourceEvaluate_Stop, v6);
    if ( AgileReference >= 0 )
    {
      if ( pUnk )
      {
        if ( g_msContractDelay )
          Sleep(g_msContractDelay);
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        AgileReference = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct INowPlayingSessionManager **))pUnk->QueryInterface)(
                           pUnk,
                           &GUID_9e18f4d8_20f6_4c92_8e99_35ef0f4e8d82,
                           &v18);
        if ( AgileReference >= 0 )
        {
          AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, char *))(*(_QWORD *)v18 + 48LL))(
                             v18,
                             (char *)this + 104);
          if ( AgileReference >= 0 )
          {
            v28 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct INowPlayingSessionInfo **))pUnk->QueryInterface)(
                   pUnk,
                   &GUID_aab253eb_3301_4dc4_afba_b2f2ed9635a0,
                   &v28) >= 0 )
            {
              v8 = v28;
              v27 = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
              if ( (*(int (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v27) >= 0
                && v27 )
              {
                string = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 136LL))(v27, &string) >= 0 )
                {
                  StringLen = WindowsGetStringLen(string);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 160,
                    (__int64)StringRawBuffer,
                    StringLen);
                }
                Windows::Internal::String::~String(&string);
              }
              AgileReference = 0;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( *((_DWORD *)this + 26)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 20) )
            {
              v11 = *((_QWORD *)this + 5);
              v12 = pUnk;
              if ( v11 )
              {
                *((_QWORD *)this + 5) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              AgileReference = 0;
              if ( v12 )
              {
                string = 0LL;
                AgileReference = RoGetAgileReference(
                                   AGILEREFERENCE_DEFAULT,
                                   &GUID_7f138a08_fbb7_4b09_8356_aa5f4e335c31,
                                   v12,
                                   (IAgileReference **)&string);
                if ( AgileReference < 0 )
                {
                  v13 = string;
                }
                else
                {
                  v13 = (HSTRING)*((_QWORD *)this + 5);
                  *((_QWORD *)this + 5) = string;
                }
                if ( v13 )
                {
                  string = 0LL;
                  (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
                }
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      else
      {
        AgileReference = -2147467259;
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v7) )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 24), &v18) >= 0 )
      {
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        if ( CPlayToCharmSession::_GetSessionInfoFromHWND(
               (CPlayToCharmSession *)((char *)this - 24),
               *((HWND *)this + 11),
               &v28) >= 0 )
        {
          v14 = v18;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( (*(int (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                 v14,
                 v28,
                 &v27) >= 0
            && (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 24LL))(v27, &string) >= 0 )
          {
            *((_BYTE *)this + 81) = (_DWORD)string == 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    if ( AgileReference >= 0 )
    {
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_58;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 25, &v23);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    AgileReference = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 24), &v19);
    if ( AgileReference < 0 )
    {
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v23);
      goto LABEL_57;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    AgileReference = CPlayToCharmSession::_GetSessionInfoFromHWND(
                       (CPlayToCharmSession *)((char *)this - 24),
                       *((HWND *)this + 11),
                       &v18);
    if ( AgileReference < 0 )
    {
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_56;
    }
    v15 = v19;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionManager *, struct INowPlayingSessionInfo **))(*(_QWORD *)v15 + 64LL))(
                       v15,
                       v18,
                       &v28);
    if ( AgileReference < 0 )
    {
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_55;
    }
    v16 = v28;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v16 + 80LL))(
                       v16,
                       &v27);
    if ( AgileReference >= 0 )
    {
      if ( !v27 )
        goto LABEL_52;
      AgileReference = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 32LL))(v27, &string);
      if ( AgileReference >= 0 )
      {
        if ( (unsigned int)string <= 1 )
        {
          *((_BYTE *)this + 300) = 1;
          goto LABEL_53;
        }
LABEL_52:
        AgileReference = -2147024875;
      }
    }
LABEL_53:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_54;
  }
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)AgileReference;
}
