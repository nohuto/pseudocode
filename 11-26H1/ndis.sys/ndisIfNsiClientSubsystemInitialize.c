/*
 * XREFs of ?ndisIfNsiClientSubsystemInitialize@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 ndisIfNsiClientSubsystemInitialize(void)
{
  int v0; // ebx
  char v2[4]; // [rsp+28h] [rbp-58h]
  _QWORD v3[10]; // [rsp+30h] [rbp-50h] BYREF

  HIDWORD(v3[0]) = 0;
  memset(&v3[1], 0, 0x40uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_6b68bced203d37be22ae4726b477fac7_Traceguids);
  }
  LODWORD(v3[0]) = 0;
  v3[1] = &NPI_MS_NDIS_MODULEID;
  LOBYTE(v3[4]) = 1;
  v3[3] = ndisNsiClientParameterChangeHandler;
  LODWORD(v3[2]) = 7;
  v3[5] = 7LL;
  v3[8] = &unk_140125720;
  v0 = NsiRegisterChangeNotificationEx((__int64)v3);
  if ( v0 >= 0 )
  {
    LODWORD(v3[2]) = 6;
    v3[5] = 6LL;
    v3[8] = &unk_140125718;
    v0 = NsiRegisterChangeNotificationEx((__int64)v3);
    if ( v0 >= 0 )
    {
      LODWORD(v3[2]) = 1;
      v3[8] = &unk_140125738;
      v3[5] = 1LL;
      v0 = NsiRegisterChangeNotificationEx((__int64)v3);
      if ( v0 >= 0 )
      {
        LODWORD(v3[2]) = 0;
        v3[8] = &unk_140125728;
        v3[5] = 0LL;
        v0 = NsiRegisterChangeNotificationEx((__int64)v3);
        if ( v0 >= 0 )
        {
          LODWORD(v3[2]) = 17;
          v3[8] = &unk_140125730;
          v3[5] = 17LL;
          v0 = NsiRegisterChangeNotificationEx((__int64)v3);
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v2 = v0;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_6b68bced203d37be22ae4726b477fac7_Traceguids,
      *(_DWORD *)v2);
  }
  return (unsigned int)v0;
}
