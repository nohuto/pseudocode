/*
 * XREFs of ?_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18032C43C
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18032BEF8 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x18032D0B0 (-_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnLoadSize(CBrowseForFolder *this, HWND a2)
{
  unsigned int v4; // ebx
  HMONITOR v5; // rax
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  unsigned int pvData; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-3Ch] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-38h] BYREF
  DWORD v12; // [rsp+3Ch] [rbp-34h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  pvData = 0;
  v10 = 0;
  v4 = 1;
  pcbData = 4;
  v12 = 4;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Width",
          0LL,
          &pvData,
          &pcbData)
    && !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Height",
          0LL,
          &v10,
          &v12) )
  {
    v5 = MonitorFromWindow(a2, 2u);
    if ( v5 )
    {
      *(_QWORD *)&mi.cbSize = 40LL;
      memset(&mi.rcMonitor.top, 0, 32);
      GetMonitorInfoW(v5, &mi);
      v6 = pvData;
      if ( pvData < mi.rcWork.right - mi.rcWork.left )
      {
        v7 = v10;
        if ( v10 < mi.rcWork.bottom - mi.rcWork.top )
        {
          if ( pvData < *((_DWORD *)this + 27) )
          {
            v6 = *((_DWORD *)this + 27);
            pvData = v6;
          }
          if ( v10 < *((_DWORD *)this + 28) )
          {
            v7 = *((_DWORD *)this + 28);
            v10 = v7;
          }
          return (unsigned int)CBrowseForFolder::_SetDialogSize(this, a2, v6, v7);
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
