/*
 * XREFs of PciBusGetNextSlotNumber
 * Callers:
 *     PciScanBus
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDD
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, _DWORD *a2, char a3, unsigned int *a4)
{
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // ebx
  USHORT v12; // r9
  char v13[8]; // [rsp+28h] [rbp-30h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDD(
      *(PVOID *)(a1 + 1248),
      5u,
      2u,
      0x1Cu,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      a2,
      *a4 & 0x1F,
      (*a4 >> 5) & 7);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !a2 || (a2[428] & 0x400000LL) == 0 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( a2 )
    {
      if ( !v8 && (a2[428] & 0x800000LL) == 0 && (a2[436] & 0x100LL) == 0 )
      {
        goto LABEL_9;
      }
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing[0]
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        goto LABEL_18;
      }
      v12 = 31;
    }
    else
    {
      if ( !v8 )
      {
        goto LABEL_9;
      }
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing[0]
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
LABEL_18:
        if ( v8 )
        {
LABEL_12:
          v9 = (32 * v8) | *a4 & 0xFFFFFF1F;
LABEL_13:
          *a4 = v9;
          return 1;
        }
LABEL_9:
        if ( (*(_DWORD *)(a1 + 1120) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
        {
          return 0;
        }
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
        goto LABEL_12;
      }
      v12 = 30;
    }
    *(_DWORD *)v13 = v8;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1 + 1248),
      5u,
      2u,
      v12,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_QWORD *)v13);
    goto LABEL_18;
  }
  v11 = a2[588];
  if ( v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0]
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v13 = a2[588];
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1 + 1248),
        5u,
        2u,
        0x1Du,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_QWORD *)v13);
    }
    v9 = (*(_BYTE *)a4 ^ ((unsigned __int8)*a4 ^ (unsigned __int8)(32 * v11)) & 0xE0) & 0xE0 ^ ((unsigned __int8)v11 >> 3);
    goto LABEL_13;
  }
  return 0;
}
