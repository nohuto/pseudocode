/*
 * XREFs of PciRpRcecInitAerAndWheaSupport @ 0x14008C424
 * Callers:
 *     PciRcecInitErrorReporting @ 0x140088594 (PciRcecInitErrorReporting.c)
 *     ExpressProcessNewRootPortBridge @ 0x1400A0028 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciClearAerRootErrorStatus @ 0x14000EDB4 (PciClearAerRootErrorStatus.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall PciRpRcecInitAerAndWheaSupport(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        char *a8,
        char *a9)
{
  char *v10; // r9
  int v13; // ebp
  unsigned __int8 *v14; // r8
  char v15; // dl
  char v16; // al
  char v17; // al
  _DWORD v18[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h]
  int v21; // [rsp+44h] [rbp-54h]
  __int64 v22; // [rsp+48h] [rbp-50h]

  v10 = a8;
  v13 = a3;
  v14 = a6;
  if ( (_WORD)v13 )
  {
    v15 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (v16 = 0, ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0) )
    {
      v16 = 1;
    }
    if ( a8 )
      *a8 = v16;
    if ( v16 )
    {
      if ( (*(_BYTE *)(a4 + 36) & 1) != 0
        && (PciSystemWideHackFlags & 0x80u) == 0LL
        && LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 6
        && HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) < 3 )
      {
        v17 = 1;
      }
      else
      {
        v15 = 0;
        v17 = 0;
      }
      if ( a9 )
      {
        *a9 = v15;
        v17 = v15;
      }
      if ( !v17 )
      {
        PciClearAerRootErrorStatus(a1, a2, v13, a6);
        PciReadSlotConfig(a1, a2, a7, v13 + 44, 4u);
      }
      WheaAddErrorSource(a4, a5, v14, v10);
    }
    else
    {
      v18[0] = 1733060695;
      v18[1] = 1;
      v19 = 32LL;
      v21 = -2147483624;
      v20 = 541672272;
      v22 = 2LL;
      WheaLogInternalEvent(v18);
    }
  }
}
