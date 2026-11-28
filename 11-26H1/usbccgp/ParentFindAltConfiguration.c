/*
 * XREFs of ParentFindAltConfiguration @ 0x140022BC4
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x140029FB0 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindAltConfiguration(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rcx
  int PdoRegistryParameter; // eax
  int v6; // edx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v11 = 0;
  v10 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v4, L"AltConfigurationValue", &v10, 4LL, &v11, 0LL, 0);
  v7 = PdoRegistryParameter;
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v11 != 4 || (_BYTE)v10 == *a2 || (unsigned __int8)v10 >= *(_BYTE *)(a1 + 113) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v9) = v10;
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v6,
          8,
          70,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          v9);
      }
      return (unsigned int)-1073741811;
    }
    else
    {
      *a2 = v10;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = PdoRegistryParameter;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v6, 1, 69, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids, v9);
  }
  return v7;
}
