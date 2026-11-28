/*
 * XREFs of ?_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18029C59C
 * Callers:
 *     ?OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18029BB10 (-OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?GetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAPEAUIImmersiveLauncherControl@@@Z @ 0x18028DDD0 (-GetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAPEAUIImmersiveLauncherCo.c)
 *     ?IsHeaderControlOrDescendent@CImmersiveLauncherApps@@QEBA_NPEAVElement@DirectUI@@@Z @ 0x18028F1B8 (-IsHeaderControlOrDescendent@CImmersiveLauncherApps@@QEBA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_OnHostInputDetected@CHostElement@@AEAAXXZ @ 0x18029C100 (-_OnHostInputDetected@CHostElement@@AEAAXXZ.c)
 */

void __fastcall CHostElement::_OnPointerEvent(CImmersiveLauncherApps **this, struct DirectUI::PointerEvent *a2)
{
  char v4; // si
  int v5; // eax
  bool IsHeaderControlOrDescendent; // al
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  HWND HWND; // rdi
  int (__fastcall ***v10)(_QWORD, GUID *, _QWORD **); // [rsp+58h] [rbp+38h] BYREF
  _QWORD *v11; // [rsp+60h] [rbp+40h] BYREF
  __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  CHostElement::_OnHostInputDetected((CHostElement *)this);
  v4 = 1;
  if ( ((*((_DWORD *)a2 + 5) - 1) & 0xFFFFFFF7) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v5 = *((_DWORD *)a2 + 10);
    if ( *((_DWORD *)this + 116) == v5 )
      return;
    *((_DWORD *)this + 116) = v5;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( (int)CImmersiveLauncherApps::GetControl((__int64)this[57] + 80, 3, &v10) >= 0 )
  {
    v12 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(&v10, &v12) >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct DirectUI::PointerEvent *))(*(_QWORD *)v12 + 216LL))(v12, a2);
      IsHeaderControlOrDescendent = CImmersiveLauncherApps::IsHeaderControlOrDescendent(
                                      this[57],
                                      *(struct DirectUI::Element **)a2);
      if ( !*((_BYTE *)a2 + 8) && !IsHeaderControlOrDescendent && v4 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        if ( (**v10)(v10, &GUID_236708b4_daae_4ee8_aca2_d3e00827e089, &v11) >= 0 )
        {
          v7 = v11;
          v8 = *v11;
          HWND = DirectUI::HWNDElement::GetHWND((DirectUI::HWNDElement *)this);
          (*(void (__fastcall **)(_QWORD *, _QWORD, HWND))(v8 + 88))(v7, *((unsigned int *)a2 + 10), HWND);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
