/*
 * XREFs of ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802ED120
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPL_SetWindowProps(HWND hWnd, struct CPLAPPLETID *a2)
{
  unsigned int v4; // ebx

  if ( SetPropW(hWnd, L"CPLName", (HANDLE)*(unsigned __int16 *)a2)
    && SetPropW(hWnd, L"AppletName", (HANDLE)*((unsigned __int16 *)a2 + 1)) )
  {
    v4 = 1;
    if ( *((_DWORD *)a2 + 4) )
      return SetPropW(hWnd, L"CPLFlags", (HANDLE)*((unsigned int *)a2 + 4));
  }
  else
  {
    return 0;
  }
  return v4;
}
