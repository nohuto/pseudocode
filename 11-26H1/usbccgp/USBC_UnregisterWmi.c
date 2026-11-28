/*
 * XREFs of USBC_UnregisterWmi @ 0x14002CED0
 * Callers:
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

void __fastcall USBC_UnregisterWmi(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  NTSTATUS v4; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)(a1 + 1152) )
  {
    v2 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 2u);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = v2;
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v3,
        8,
        11,
        (__int64)&WPP_6d0bacebb5b23e7eaf002d06c58cc20e_Traceguids,
        v4);
    }
    *(_BYTE *)(a1 + 1152) = 0;
  }
}
