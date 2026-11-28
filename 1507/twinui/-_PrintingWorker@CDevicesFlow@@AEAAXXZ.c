/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x180149AC0
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x180474680 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIPrintManagerPriv@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPrintManagerPriv@@@WRL@Microsoft@@@Z @ 0x18047127C (--$Initialize@UIPrintManagerPriv@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIPrintManagerPriv@@@WRL@Micro.c)
 *     ??$Initialize@UIPrintTaskPriv@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Z @ 0x18047132C (--$Initialize@UIPrintTaskPriv@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x18052BE0C (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // rcx
  struct IUnknown *v3; // rcx
  char v4; // r12
  bool v5; // r15
  char v6; // r14
  HWND v7; // rdx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // ebx
  bool v11; // sf
  void (__fastcall **Ptr)(RTL_SRWLOCK *); // rax
  void *v13; // rcx
  char *v14; // rax
  HWND v15; // rcx
  _QWORD Parameter[4]; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v18; // [rsp+88h] [rbp+48h] BYREF
  __int64 v19; // [rsp+90h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+58h] BYREF

  v2 = (void *)*((_QWORD *)this + 31);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = (struct IUnknown *)*((_QWORD *)this + 33);
  v4 = 0;
  v5 = 0;
  v17 = 1;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(v3, v7) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( (int)QueryWindowService(
                *((_QWORD *)this + 32),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &v19) >= 0 )
    {
      if ( !*((_QWORD *)this + 10) )
        goto LABEL_8;
      if ( (int)AgileGitPtr::Initialize<IPrintTaskPriv>(*((_QWORD *)this + 29) + 40LL, (char *)this + 80) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
LABEL_8:
        v4 = 1;
        if ( (int)AgileGitPtr::Initialize<IPrintManagerPriv>(*((_QWORD *)this + 29) + 32LL, &v19) >= 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)this + 29) + 40LL) )
          {
            v5 = 1;
          }
          else
          {
            v18 = 0LL;
            pv = 0LL;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintSourceEvaluate_Start);
            v8 = v19;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, RTL_SRWLOCK **, LPVOID *))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   500LL,
                   &v18,
                   &pv);
            v10 = v9;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintSourceEvaluate_Stop, v9);
            if ( v10 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v10 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( (*((int (__fastcall **)(RTL_SRWLOCK *))v18->Ptr + 4))(v18) >= 0 )
                {
                  v11 = (int)AgileGitPtr::Initialize<IPrintTaskPriv>(*((_QWORD *)this + 29) + 40LL, &v18) < 0;
                  Ptr = (void (__fastcall **)(RTL_SRWLOCK *))v18->Ptr;
                  if ( v11 )
                  {
                    Ptr[5](v18);
                  }
                  else
                  {
                    ((void (__fastcall *)(RTL_SRWLOCK *, int *))Ptr[11])(v18, &v17);
                    v5 = v17 != 0;
                  }
                }
              }
            }
            v13 = pv;
            pv = 0LL;
            CoTaskMemFree(v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 38, &v18);
  v14 = (char *)*((_QWORD *)this + 29);
  *((_BYTE *)this + 200) = 1;
  *v14 = v4;
  *(_BYTE *)(*((_QWORD *)this + 29) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 29) + 2LL) = v6;
  *(_DWORD *)(*((_QWORD *)this + 29) + 16LL) = v17;
  v15 = *(HWND *)(*((_QWORD *)this + 29) + 24LL);
  if ( v15 )
    PostMessageW(v15, 0x414u, 0LL, 0LL);
  if ( **((_BYTE **)this + 29) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 28);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v18);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
