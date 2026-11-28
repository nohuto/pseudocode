/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800E5884
 * Callers:
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x1800A8F00 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D5560 (-Run@-$CTaskWrapper@V_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x1800E5F14 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18011F468 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax

  ScaleFactorInfo::RemoveStaleScaleFactors(this);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(HMONITOR, HDC, struct tagRECT *, __int64), ScaleFactorCache *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( *((_BYTE *)this + 360) )
        ScaleFactorCache::SaveScaleFactors(this);
    }
  }
}
