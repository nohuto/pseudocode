/*
 * XREFs of ?_OnMouseEvent@CHostElement@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x18029C488
 * Callers:
 *     ?OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18029BB10 (-OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?GetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAPEAUIImmersiveLauncherControl@@@Z @ 0x18028DDD0 (-GetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAPEAUIImmersiveLauncherCo.c)
 *     ?_OnHostInputDetected@CHostElement@@AEAAXXZ @ 0x18029C100 (-_OnHostInputDetected@CHostElement@@AEAAXXZ.c)
 */

void __fastcall CHostElement::_OnMouseEvent(CHostElement *this, struct DirectUI::MouseEvent *a2)
{
  __int64 v4; // rax
  char v5; // bp
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_4;
  v4 = *((_QWORD *)a2 + 4);
  if ( *(_QWORD *)((char *)this + 468) != v4 )
  {
    *(_QWORD *)((char *)this + 468) = v4;
LABEL_4:
    CHostElement::_OnHostInputDetected(this);
  }
  if ( *((_DWORD *)a2 + 5) == 5 || *((_DWORD *)a2 + 5) == 8 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( *((_DWORD *)a2 + 5) != 2 )
      return;
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( (int)CImmersiveLauncherApps::GetControl(*((_QWORD *)this + 57) + 80LL, 3, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(&v7, &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct DirectUI::MouseEvent *))(*(_QWORD *)v6 + 224LL))(v6, a2);
      if ( v5 )
        (*(void (__fastcall **)(__int64, struct DirectUI::MouseEvent *))(*(_QWORD *)v6 + 208LL))(v6, a2);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
