/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1802C4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180054BD4 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1800552D8 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1800AC6A8 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT Pointer; // ebx
  CPlaybackManager *v9; // r14
  _RTL_CRITICAL_SECTION *v10; // rbx
  __int64 *v11; // r15
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, SID *, GUID *, __int64 *); // rdi
  int v14; // eax
  int v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF

  Pointer = 1;
  if ( (unsigned int)(a4 - 13) <= 1 )
  {
    v9 = (CPlaybackManager *)(a1 - 160);
    if ( *(_BYTE *)(a1 - 160 + 304) )
    {
      v10 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
      v11 = (__int64 *)(a1 + 40);
      v19 = v10;
      if ( *(_QWORD *)(a1 + 40) )
        goto LABEL_7;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Pointer = CoCreateInstance(
                  &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                  0LL,
                  0x404u,
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &ppv);
      if ( Pointer >= 0 )
      {
        v12 = ppv;
        v13 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
        Pointer = v13(v12, &SID_ImmersiveApplicationArrayService, &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a, v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( Pointer >= 0 )
      {
LABEL_7:
        v20 = 0;
        v17 = 0;
        LODWORD(ppv) = 0;
        v16 = 0;
        CPlaybackManager::ComputeAggregateApplicationState(v9, a3, &v20, &v17, (int *)&ppv, &v16);
        if ( a4 == 6 && v20 || a4 == 14 && v16 || a4 == 5 && v16 )
        {
          Pointer = -2147467260;
        }
        else
        {
          v14 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v9, a4, v17);
          Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v9, a2, a3, v14).Pointer;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v19);
    }
  }
  return (unsigned int)Pointer;
}
