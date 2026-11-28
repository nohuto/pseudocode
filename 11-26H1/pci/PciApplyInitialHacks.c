/*
 * XREFs of PciApplyInitialHacks @ 0x140091178
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciApplyDeviceSpecificHacks @ 0x14006E0AC (PciApplyDeviceSpecificHacks.c)
 *     PciApplyBrokenVideoHack @ 0x140082C10 (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x140082C60 (PciApplyIdeHacks.c)
 */

__int64 __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // r8
  __int64 v4; // rax
  char v5; // al
  __int64 v7; // rcx
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 v12[4]; // [rsp+38h] [rbp-59h] BYREF
  int v13; // [rsp+3Ch] [rbp-55h] BYREF
  int v14; // [rsp+40h] [rbp-51h] BYREF
  int v15; // [rsp+44h] [rbp-4Dh] BYREF
  int v16; // [rsp+48h] [rbp-49h] BYREF
  int v17; // [rsp+4Ch] [rbp-45h] BYREF
  int v18; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+58h] [rbp-39h] BYREF
  int *v20; // [rsp+78h] [rbp-19h]
  __int64 v21; // [rsp+80h] [rbp-11h]
  int *v22; // [rsp+88h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp-1h]
  int *v24; // [rsp+98h] [rbp+7h]
  __int64 v25; // [rsp+A0h] [rbp+Fh]
  int *v26; // [rsp+A8h] [rbp+17h]
  __int64 v27; // [rsp+B0h] [rbp+1Fh]
  int *v28; // [rsp+B8h] [rbp+27h]
  __int64 v29; // [rsp+C0h] [rbp+2Fh]
  int *v30; // [rsp+C8h] [rbp+37h]
  __int64 v31; // [rsp+D0h] [rbp+3Fh]

  *(_WORD *)v12 = 0;
  PciReadDeviceConfig(a1, v12, 4u, 2u);
  v2 = *(_QWORD *)(a1 + 1744);
  v3 = v12[0];
  if ( (v2 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 55) = 0;
    *(_DWORD *)(a1 + 1368) = (v3 & 7) != 0 ? 1 : 4;
  }
  if ( (v2 & 0x100000000LL) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v7 + 176) && (*(_BYTE *)(v7 + 1112) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(v7);
      v3 = v12[0];
    }
  }
  v4 = *(_QWORD *)(a1 + 1744);
  if ( (v4 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 48) = 0;
    *(_BYTE *)(a1 + 56) = 0;
  }
  if ( (v4 & 0x200000000LL) != 0 )
    *(_WORD *)(a1 + 45) = -32760;
  if ( *(_BYTE *)(a1 + 45) == 1 && *(_BYTE *)(a1 + 46) == 1 )
  {
    PciApplyIdeHacks(a1);
    v3 = v12[0];
  }
  v5 = *(_BYTE *)(a1 + 45);
  if ( v5 )
  {
    if ( v5 != 3 || *(_BYTE *)(a1 + 46) )
      goto LABEL_11;
  }
  else if ( *(_BYTE *)(a1 + 46) != 1 )
  {
    goto LABEL_11;
  }
  v8 = v3 & 3 | 4;
  *(_WORD *)(a1 + 66) = v8;
  if ( v8 != 7 && (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v13 = (unsigned __int16)v10;
    v20 = &v13;
    v14 = *(unsigned __int16 *)(a1 + 40);
    v22 = &v14;
    v15 = *(unsigned __int16 *)(a1 + 42);
    v24 = &v15;
    v16 = *(unsigned __int8 *)(a1 + 44);
    v26 = &v16;
    v17 = *(unsigned __int16 *)(a1 + 48);
    v28 = &v17;
    v18 = *(unsigned __int16 *)(a1 + 50);
    v30 = &v18;
    v21 = 4LL;
    v23 = 4LL;
    v25 = 4LL;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v9, (unsigned __int8 *)dword_14004F582, v10, v11, 8u, &v19);
  }
LABEL_11:
  if ( (*(_DWORD *)(a1 + 1744) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 64) = 0;
  return PciApplyDeviceSpecificHacks(a1);
}
