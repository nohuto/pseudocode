/*
 * XREFs of ?_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800C5E68
 * Callers:
 *     ?SetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2610 (-SetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetViewRect@CDisplayDataSingleton@@QEAAXHPEAUtagRECT@@H@Z @ 0x1800BDA80 (-GetViewRect@CDisplayDataSingleton@@QEAAXHPEAUtagRECT@@H@Z.c)
 *     ?SetViewRect@CDisplayDataSingleton@@QEAAXHPEAUtagRECT@@@Z @ 0x1800C31F4 (-SetViewRect@CDisplayDataSingleton@@QEAAXHPEAUtagRECT@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayMonitor::_SetOrigin(
        SystemSettings::DataModel::CDisplayMonitor *this,
        struct Windows::Foundation::Point *a2)
{
  LONG v4; // r8d
  LONG v5; // r9d
  unsigned int v6; // edx
  CDisplayDataSingleton *v7; // rcx
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  CDisplayDataSingleton::GetViewRect(this, *((_DWORD *)this + 60), &v8);
  v4 = v8.bottom - v8.top;
  v5 = v8.right - v8.left;
  v6 = *((_DWORD *)this + 60);
  v7 = (CDisplayDataSingleton *)(unsigned int)(int)*((float *)a2 + 1);
  v8.left = (int)*(float *)a2;
  v8.right = v5 + v8.left;
  v8.top = (int)v7;
  v8.bottom = (_DWORD)v7 + v4;
  CDisplayDataSingleton::SetViewRect(v7, v6, &v8);
}
