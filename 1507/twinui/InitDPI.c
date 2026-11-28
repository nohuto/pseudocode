/*
 * XREFs of InitDPI @ 0x18005C2D4
 * Callers:
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180012AB0 (-UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x180046FAC (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int InitDPI()
{
  CTileHost *ModuleHandleW; // rax
  int v1; // esi
  __int64 v2; // rbx
  int v3; // edi
  HDC v4; // rbx

  LODWORD(ModuleHandleW) = dword_18072F970;
  v1 = 1;
  if ( (dword_18072F970 & 1) != 0 )
  {
    v2 = (__int64)qword_18072F978;
  }
  else
  {
    LODWORD(ModuleHandleW) = dword_18072F970 | 1;
    v2 = -1LL;
    dword_18072F970 |= 1u;
    qword_18072F978 = (CTileHost *)-1LL;
  }
  v3 = 0;
  if ( v2 == -1 )
  {
    ModuleHandleW = (CTileHost *)GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      ModuleHandleW = (CTileHost *)GetProcAddress((HMODULE)ModuleHandleW, "IsProcessDPIAware");
      v2 = (__int64)ModuleHandleW;
      qword_18072F978 = ModuleHandleW;
    }
    else
    {
      v2 = (__int64)qword_18072F978;
    }
  }
  if ( v2 )
  {
    LODWORD(ModuleHandleW) = ((__int64 (__fastcall *)(__int64))v2)(v2);
    v1 = (int)ModuleHandleW;
  }
  if ( dword_18072A3E0 == -1 || dword_18072F87C != v1 )
  {
    dword_18072F87C = v1;
    ModuleHandleW = (CTileHost *)GetDC(0LL);
    v4 = (HDC)ModuleHandleW;
    if ( ModuleHandleW )
    {
      dword_18072A3E0 = GetDeviceCaps((HDC)ModuleHandleW, 88);
      dword_18072A3E4 = GetDeviceCaps(v4, 90);
      LOBYTE(v3) = dword_18072A3E0 > 96;
      dword_18072EFA0 = v3;
      LODWORD(ModuleHandleW) = ReleaseDC(0LL, v4);
    }
    else
    {
      dword_18072A3E0 = 96;
      dword_18072A3E4 = 96;
      dword_18072EFA0 = 0;
    }
  }
  return (int)ModuleHandleW;
}
