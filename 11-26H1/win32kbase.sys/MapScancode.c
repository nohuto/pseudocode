/*
 * XREFs of ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 *     IsRemoteConnection
 */

__int64 __fastcall MapScancode(struct tagKE *a1, unsigned __int8 *a2, struct DEVICEINFO *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rbx
  __int16 *i; // rax
  __int16 v13; // ax

  if ( (unsigned int)IsRemoteConnection((__int64)a1) )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 13904) )
  {
    v11 = (unsigned __int16)(*(unsigned __int8 *)a1 | (*a2 << 8));
    for ( i = (__int16 *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 13904) + 12LL); *(_DWORD *)i; i += 2 )
    {
      if ( HIWORD(*(_DWORD *)i) == (_WORD)v11 )
      {
        v13 = *i;
        *(_BYTE *)a1 = v13;
        *a2 = HIBYTE(v13);
        break;
      }
    }
  }
  LOBYTE(v8) = *a2;
  return MapFlexibleKeys((unsigned __int64)a1, v8, a3);
}
