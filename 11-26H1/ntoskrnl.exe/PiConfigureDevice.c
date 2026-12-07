/*
 * XREFs of PiConfigureDevice
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     PpDevCfgProcessDevice
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceReset
 */

__int64 __fastcall PiConfigureDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 312LL) + 40LL);
  v4 = *(_DWORD *)(v3 + 300);
  if ( (unsigned int)(v4 - 789) <= 1 )
  {
    return 3221225558LL;
  }
  v5 = v4 - 768;
  if ( v5 )
  {
    v6 = v5 - 16;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = (unsigned int)(v9 - 2);
            if ( (unsigned int)v10 >= 2 )
            {
              v11 = *(_DWORD *)(a1 + 24) - 21;
              if ( !v11 )
              {
                return PpDevCfgProcessDevice(v3, 0LL, 0);
              }
              v12 = v11 - 1;
              if ( !v12 )
              {
                return PpDevCfgProcessDeviceClass(v3);
              }
              v13 = v12 - 1;
              if ( !v13 )
              {
                return PpDevCfgProcessDeviceExtensions(v3);
              }
              if ( v13 == 1 )
              {
                return PpDevCfgProcessDeviceReset(v3, v10, a3, v3);
              }
            }
          }
        }
      }
    }
  }
  return 3221225473LL;
}
