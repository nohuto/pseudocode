/*
 * XREFs of ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1803E8924
 * Callers:
 *     ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803E80B0 (-GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803E8714 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E8E10 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803E88CC (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803EB538 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetModuleMapped(
        const struct _IDCONTROL *a1,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  int Module; // ebx
  LPWSTR FileNameW; // rax
  unsigned __int16 *v11; // r15
  unsigned int i; // edi
  __int64 v13; // r10
  bool v14; // sf
  WCHAR Buffer[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-258h] BYREF

  Module = CControlPanelFolder::GetModule(a1, a3);
  if ( Module >= 0 )
  {
    Module = 1;
    FileNameW = PathFindFileNameW(a3);
    v11 = FileNameW;
    if ( *((int *)a1 + 1) <= 0 && FileNameW )
    {
      for ( i = 0; i < 0x11; ++i )
      {
        if ( *((_DWORD *)a1 + 1) == *((_DWORD *)&off_180622C50 + 10 * (int)i + 2)
          && !lstrcmpiW(v11, (&off_180622C50)[5 * (int)i]) )
        {
          if ( a5 )
            *a5 = *((_DWORD *)&off_180622C50 + 10 * (int)i + 6);
          Module = StringCchCopyW(v11, 260 - (unsigned int)(v11 - a3), (&off_180622C50)[5 * (int)i + 1]);
          if ( Module >= 0 && a6 )
            Module = StringCchCopyW(a6, a7, *(unsigned __int16 **)(v13 + 40LL * (int)i + 32));
          v14 = Module < 0;
          if ( !Module )
            goto LABEL_20;
          break;
        }
      }
    }
    if ( a5 )
      *a5 = *((_DWORD *)a1 + 1);
    if ( a6 )
      *a6 = 0;
    v14 = Module < 0;
LABEL_20:
    if ( !v14 && !PathFileExistsW(a3) )
    {
      if ( a2 || !CControlPanelFolder::_IsWowCPL(a1) )
        GetSystemDirectoryW(Buffer, 0x104u);
      else
        GetSystemWow64DirectoryW(Buffer, 0x104u);
      if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, v11) < 0 )
        return (unsigned int)-2147467259;
      else
        return (unsigned int)StringCchCopyW(a3, 0x104uLL, pszPathOut);
    }
  }
  return (unsigned int)Module;
}
