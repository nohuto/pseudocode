/*
 * XREFs of PiDrvDbSetupNodes
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     PiDrvDbSetupNodeHive
 */

__int64 __fastcall PiDrvDbSetupNodes(int a1)
{
  const WCHAR *v2; // rbp
  __int64 v3; // rbx
  int ObjectProperty; // edi
  int v5; // eax
  int *v6; // r14
  int v7; // eax
  int v9; // [rsp+90h] [rbp+8h] BYREF
  int v10; // [rsp+98h] [rbp+10h] BYREF

  v9 = 0;
  v10 = 0;
  if ( a1 )
  {
    if ( a1 != 2 )
    {
      return 0;
    }
    v2 = L"SOFTWARE";
  }
  else
  {
    v2 = L"SYSTEM";
  }
  v3 = PiDrvDbNodeList;
  ObjectProperty = 0;
  while ( (__int64 *)v3 != &PiDrvDbNodeList )
  {
    v5 = *(_DWORD *)(v3 + 64);
    if ( (v5 & 4) == 0 )
    {
      if ( !a1 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           *(_QWORD *)(v3 + 24),
                           7u,
                           *(void **)(v3 + 72),
                           0LL,
                           (__int64)DEVPKEY_DriverDatabase_SetupOptions,
                           &v9,
                           (void *)(v3 + 492),
                           4u,
                           (__int64)&v10,
                           0);
        if ( ObjectProperty < 0 || v9 != 7 || v10 != 4 )
        {
          *(_DWORD *)(v3 + 492) = 51;
          ObjectProperty = 0;
        }
        *(_DWORD *)(v3 + 64) |= 0x20u;
        v5 = *(_DWORD *)(v3 + 64);
        *(_DWORD *)(v3 + 496) = 0;
      }
      if ( (v5 & 0x20) != 0 )
      {
        v6 = (int *)(v3 + 496);
        v7 = PiDrvDbSetupNodeHive(v3, v2);
        ObjectProperty = v7;
        if ( v7 < 0 )
        {
          if ( *v6 >= 0 )
          {
            *v6 = v7;
          }
          ObjectProperty = 0;
        }
        if ( a1 == 2 )
        {
          PnpSetObjectProperty(
            *(__int64 *)&PiPnpRtlCtx,
            *(const wchar_t **)(v3 + 24),
            7u,
            *(_QWORD *)(v3 + 72),
            0LL,
            (__int64)&DEVPKEY_DriverDatabase_SetupStatus,
            24,
            v3 + 496,
            4u,
            0);
          *(_DWORD *)(v3 + 64) &= ~0x20u;
        }
      }
    }
    v3 = *(_QWORD *)v3;
  }
  return (unsigned int)ObjectProperty;
}
