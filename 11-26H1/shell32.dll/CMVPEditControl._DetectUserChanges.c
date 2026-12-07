/*
 * XREFs of ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ
 * Callers:
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 */

__int64 __fastcall CMVPEditControl::_DetectUserChanges(CMVPEditControl *this)
{
  int updated; // esi
  const WCHAR *v3; // rcx
  int v4; // edi
  BOOL v5; // ecx
  int v6; // eax

  if ( !*((_DWORD *)this + 153) )
  {
    CoTaskMemFree(*((LPVOID *)this + 74));
    *((_QWORD *)this + 74) = *((_QWORD *)this + 72);
    *((_QWORD *)this + 72) = 0LL;
  }
  if ( !*((_DWORD *)this + 152) )
  {
    *((_QWORD *)this + 75) = *((_QWORD *)this + 73);
  }
  updated = CMVPEditControl::_UpdateSnapshots(this);
  if ( updated >= 0 )
  {
    v3 = (const WCHAR *)*((_QWORD *)this + 74);
    v4 = 1;
    v5 = !v3 || StrCmpCW(v3, *((LPCWSTR *)this + 72));
    v6 = *((_DWORD *)this + 147);
    *((_DWORD *)this + 153) = v5;
    if ( *((_DWORD *)this + 151) == v6 && *((_DWORD *)this + 150) == *((_DWORD *)this + 146) )
    {
      v4 = 0;
    }
    *((_DWORD *)this + 152) = v4;
    if ( v5 || v4 )
    {
      PostMessageW(*((HWND *)this + 43), 0x402u, 0LL, 0LL);
    }
  }
  return (unsigned int)updated;
}
