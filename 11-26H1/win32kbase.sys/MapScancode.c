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
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 v13; // bx
  __int16 *i; // rax
  __int16 v15; // ax

  if ( (unsigned int)IsRemoteConnection((__int64)a1) )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 13904) )
  {
    v13 = *(unsigned __int8 *)a1 | (*a2 << 8);
    for ( i = (__int16 *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 13904) + 12LL); *(_DWORD *)i; i += 2 )
    {
      if ( HIWORD(*(_DWORD *)i) == v13 )
      {
        v15 = *i;
        *(_BYTE *)a1 = v15;
        *a2 = HIBYTE(v15);
        break;
      }
    }
  }
  LOBYTE(v9) = *a2;
  return MapFlexibleKeys((unsigned __int64)a1, v9, a3);
}
