/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(CImmersiveShellNotifier *this)
{
  __int64 v1; // rdi
  int (__fastcall *v2)(__int64, __int64 *); // rbx
  __int64 v3; // rcx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v1 = *((_QWORD *)this + 16);
    v5 = 0LL;
    v2 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
    if ( v2(v1, &v5) >= 0 )
    {
      v6 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v6) >= 0 )
      {
        Buffer = v6;
        RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0LL, &Buffer, 4u, 0LL);
      }
    }
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
