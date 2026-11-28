/*
 * XREFs of ?ObservedMouseMove@CImmersiveLauncherApps@@UEAAJUtagPOINT@@G0@Z @ 0x18028F2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?AccumulatePushScrollOffset@@YAHHHPEA_N@Z @ 0x18028D428 (-AccumulatePushScrollOffset@@YAHHHPEA_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::ObservedMouseMove(
        CImmersiveLauncherApps *this,
        struct tagPOINT a2,
        __int16 a3,
        struct tagPOINT a4)
{
  HWND HWND; // rbx
  int v6; // eax
  DWORD TickCount; // eax
  int v8; // r8d
  int v9; // esi
  signed int v10; // ecx
  signed int v11; // eax
  int v12; // ecx
  __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF
  bool v15; // [rsp+60h] [rbp+18h] BYREF
  struct tagPOINT v16; // [rsp+68h] [rbp+20h]

  v16 = a4;
  if ( !a3 )
  {
    if ( dword_18072E1E0 < 0 )
      dword_18072E1E0 = CLauncherSettings::GetInteger<int>(
                          (__int64)this,
                          (const WCHAR *)L"Launcher_PushScroll_SpeedBumpThreshold",
                          0x5Au);
    HWND = DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 160));
    if ( HWND == GetForegroundWindow() )
    {
      v6 = AccumulatePushScrollOffset(v16.x, *((_DWORD *)this + 356), &v15);
      *((_DWORD *)this + 356) = v6;
      if ( v15 )
      {
        if ( v6 && GetTickCount() - *((_DWORD *)this + 358) > 0xF )
        {
          TickCount = GetTickCount();
          v8 = *((_DWORD *)this + 357);
          v9 = *((_DWORD *)this + 356);
          v10 = dword_18072E1E0;
          *((_DWORD *)this + 358) = TickCount;
          *((_DWORD *)this + 357) = v8 + v9;
          if ( (int)abs32(v8 + v9) > v10 )
          {
            v11 = abs32(v8);
            if ( v11 < v10 )
            {
              v12 = v10 - v11;
              if ( v9 >= 0 )
                v12 = -v12;
              v9 += v12;
            }
            if ( v9 )
            {
              v14[0] = 0LL;
              if ( *((_QWORD *)this + 51)
                && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                          (_QWORD *)this + 51,
                          v14) >= 0 )
              {
                if ( byte_18072D069 )
                  v9 = -v9;
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14[0] + 128LL))(v14[0], (unsigned int)v9);
              }
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v14);
            }
          }
          *((_DWORD *)this + 356) = 0;
        }
      }
      else
      {
        *((_DWORD *)this + 357) = 0;
      }
    }
  }
  return 0LL;
}
