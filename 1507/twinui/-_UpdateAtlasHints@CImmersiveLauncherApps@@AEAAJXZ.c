/*
 * XREFs of ?_UpdateAtlasHints@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296934
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x180291610 (-SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_UpdateAtlasHints(CImmersiveLauncherApps *this)
{
  _QWORD *v1; // rdi
  int v3; // ebx
  const struct tagSIZE *DesiredSize; // rax
  unsigned int cy; // ebp
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v1 = (_QWORD *)((char *)this + 568);
  v3 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 71, &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element **))(*(_QWORD *)*v1 + 72LL))(*v1, &v8);
    if ( v3 >= 0 )
    {
      DesiredSize = DirectUI::Element::GetDesiredSize(v8);
      if ( DesiredSize )
        cy = DesiredSize->cy;
      else
        cy = *((_DWORD *)this + 393) - *((_DWORD *)this + 391);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 176LL))(
             v7,
             (unsigned int)(*((_DWORD *)this + 392) - *((_DWORD *)this + 390)),
             cy);
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  return (unsigned int)v3;
}
