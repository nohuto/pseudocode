/*
 * XREFs of USBC_RegisterWmi @ 0x140025230
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

void __fastcall USBC_RegisterWmi(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  NTSTATUS v4; // [rsp+28h] [rbp-10h]

  if ( !*(_BYTE *)(a1 + 1152) && wmiInit )
  {
    *(_QWORD *)(a1 + 1160) = 1LL;
    *(_QWORD *)(a1 + 1168) = &guidList;
    *(_QWORD *)(a1 + 1192) = 0LL;
    *(_QWORD *)(a1 + 1176) = USBC_QueryWmiRegInfo;
    *(_QWORD *)(a1 + 1184) = USBC_QueryWmiDataBlock;
    *(_QWORD *)(a1 + 1200) = 0LL;
    *(_QWORD *)(a1 + 1208) = 0LL;
    *(_QWORD *)(a1 + 1216) = 0LL;
    v2 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 1u);
    if ( v2 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = v2;
        LOBYTE(v3) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v3,
          8,
          10,
          (__int64)&WPP_6d0bacebb5b23e7eaf002d06c58cc20e_Traceguids,
          v4);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 1152) = 1;
    }
  }
}
