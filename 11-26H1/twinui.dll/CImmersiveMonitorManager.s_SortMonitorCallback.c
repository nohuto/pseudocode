/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_SortMonitorCallback(_BYTE *p1, _BYTE *p2, LPARAM lParam)
{
  char v3; // r8
  __int64 result; // rax

  v3 = p2[33];
  if ( !p1[33] )
  {
    return v3 != 0;
  }
  if ( !v3 )
  {
    return 0xFFFFFFFFLL;
  }
  result = (unsigned int)(*((_DWORD *)p1 + 12)
                        + (*((_DWORD *)p1 + 14) - *((_DWORD *)p1 + 12)) / 2
                        - (*((_DWORD *)p2 + 14) - *((_DWORD *)p2 + 12)) / 2
                        - *((_DWORD *)p2 + 12));
  if ( !(_DWORD)result )
  {
    return (unsigned int)(*((_DWORD *)p1 + 13)
                        + (*((_DWORD *)p1 + 15) - *((_DWORD *)p1 + 13)) / 2
                        - (*((_DWORD *)p2 + 15) - *((_DWORD *)p2 + 13)) / 2
                        - *((_DWORD *)p2 + 13));
  }
  return result;
}
