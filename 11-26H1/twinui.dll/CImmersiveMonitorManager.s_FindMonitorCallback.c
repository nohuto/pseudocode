/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(void *p, void *pData)
{
  int v2; // eax
  int v5; // eax
  int v6; // eax
  _BOOL8 result; // rax
  int v8; // edx

  v2 = *((_DWORD *)pData + 2);
  if ( v2 )
  {
    v5 = v2 - 1;
    if ( !v5 )
    {
      v8 = **((_DWORD **)pData + 2);
      result = v8 != *((_DWORD *)p + 2);
      if ( v8 != *((_DWORD *)p + 2) )
      {
        return result;
      }
      goto LABEL_7;
    }
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 && CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)p + 44, -1, 1) == 2 )
      {
        result = 0LL;
        goto LABEL_7;
      }
      return 1LL;
    }
    if ( !*((_BYTE *)p + 33) || !*((_BYTE *)p + 44) )
    {
      return 1LL;
    }
  }
  else if ( *((_QWORD *)pData + 2) != *(_QWORD *)p )
  {
    return 1LL;
  }
  result = 0LL;
LABEL_7:
  *(_QWORD *)pData = p;
  return result;
}
