/*
 * XREFs of ?EnsureDCompResources@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?CreateVisualTargetProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualTargetProxy@@@Z
 *     ?FailFastIfAccessDenied@@YAJJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopManager::EnsureDCompResources(CDesktopManager *this)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rsi
  __int64 v4; // rax
  unsigned int v5; // eax
  signed __int32 v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // r14
  __int64 v10; // rax
  __int64 v11; // r9
  signed __int32 v12; // eax
  signed __int32 v14; // eax
  signed __int32 VisualTargetProxyFromSharedHandle; // eax
  signed __int32 v16; // eax
  HANDLE hObject; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp+10h]

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 80);
  hObject = 0LL;
  if ( !*((_QWORD *)this + 10) )
  {
    v4 = *((_QWORD *)this + 6);
    v18 = 0xFFFFFFFE00000000uLL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**(_QWORD **)(v4 + 32) + 352LL))(
           *(_QWORD *)(v4 + 32),
           0xFFFFFFFE00000000uLL,
           (char *)this + 80);
    v6 = FailFastIfAccessDenied(v5);
    v1 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x5E2u, 0LL);
    }
    else
    {
      v9 = (_QWORD *)((char *)this + 88);
      v10 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
              (__int64)this + 88,
              v7,
              v8,
              *(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
      v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v11 + 216LL))(
              v11,
              &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
              v10);
      v1 = v12;
      if ( v12 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HANDLE *))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 224LL))(
                *(_QWORD *)(*((_QWORD *)this + 6) + 32LL),
                *v9,
                &hObject);
        v1 = v14;
        if ( v14 >= 0 )
        {
          VisualTargetProxyFromSharedHandle = CCompositor::CreateVisualTargetProxyFromSharedHandle(
                                                *((struct IDwmChannel ***)this + 6),
                                                (__int64)hObject,
                                                (struct CVisualTargetProxy **)this + 12);
          v1 = VisualTargetProxyFromSharedHandle;
          if ( VisualTargetProxyFromSharedHandle < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, VisualTargetProxyFromSharedHandle, 0x5EDu, 0LL);
          }
          else
          {
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, *v9);
            v1 = v16;
            if ( v16 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x5EFu, 0LL);
            }
            else
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
            }
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x5EBu, 0LL);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x5E5u, 0LL);
      }
    }
    if ( hObject )
    {
      CloseHandle(hObject);
    }
  }
  return v1;
}
