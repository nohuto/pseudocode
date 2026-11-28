/*
 * XREFs of ?OnWindowPainted@CImmersiveLauncherApps@@QEAAXXZ @ 0x180290CF8
 * Callers:
 *     ?_SubclassWndProc@CHostElement@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029C798 (-_SubclassWndProc@CHostElement@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

void __fastcall CImmersiveLauncherApps::OnWindowPainted(CImmersiveLauncherApps *this)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 80);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 64LL))(v1, 11LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 80) + 64LL))(*((_QWORD *)this + 80), 2LL);
  }
  if ( *((_QWORD *)this + 71) )
  {
    v3 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 71, &v3) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 112LL))(v3);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v3);
  }
}
