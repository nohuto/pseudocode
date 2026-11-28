/*
 * XREFs of PciNpemControlReadModifyWriteSync @ 0x140038FCC
 * Callers:
 *     PciNpemControlEnableDisable @ 0x140038D54 (PciNpemControlEnableDisable.c)
 *     PciNpemControlRestore @ 0x140039208 (PciNpemControlRestore.c)
 *     PciNpemControlSetStandardControlRegisters @ 0x140039268 (PciNpemControlSetStandardControlRegisters.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1400024E0 (WPP_RECORDER_SF_qDD.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_qII @ 0x140039314 (WPP_RECORDER_SF_qII.c)
 */

__int64 __fastcall PciNpemControlReadModifyWriteSync(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r8d
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // [rsp+20h] [rbp-38h]
  unsigned __int8 v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v24 = 0;
  v23 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 1248LL),
      2u,
      2u,
      0xAu,
      (__int64)&WPP_3e476b35e69a3f70abb71a844fe98937_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    v7 = *(_QWORD *)a1;
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v8 + 332);
    }
    else
    {
      v10 = *(_QWORD *)(v7 + 208);
      v9 = v10 ? *(unsigned __int16 *)(v10 + 84) : 0;
    }
    PciReadDeviceConfig(v7, &v23, v9 + 12, 1u);
    if ( (v23 & 1) == 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      v13 = MEMORY[0xFFFFF78000000008] - v12;
      if ( (unsigned __int64)(MEMORY[0xFFFFF78000000008] - v12) < 0x989680 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_qII(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 1248LL),
            v11,
            v13,
            11,
            v22,
            a1,
            *(_QWORD *)(a1 + 16),
            v13);
        }
        return 3221226029LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_qII(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 1248LL),
          v11,
          v13,
          12,
          v22,
          a1,
          *(_QWORD *)(a1 + 16),
          MEMORY[0xFFFFF78000000008] - v12);
      }
    }
  }
  v15 = *(_QWORD *)a1;
  v16 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  if ( v16 )
  {
    v17 = *(unsigned __int16 *)(v16 + 332);
  }
  else
  {
    v18 = *(_QWORD *)(v15 + 208);
    if ( v18 )
      v17 = *(unsigned __int16 *)(v18 + 84);
    else
      v17 = 0;
  }
  PciReadDeviceConfig(v15, (unsigned __int8 *)&v24, v17 + 8, 4u);
  v19 = *(_QWORD *)a1;
  v24 = a3 & a2 | v24 & ~a2;
  v20 = *(_QWORD *)(v19 + 216);
  if ( v20 )
  {
    v3 = *(unsigned __int16 *)(v20 + 332);
  }
  else
  {
    v21 = *(_QWORD *)(v19 + 208);
    if ( v21 )
      v3 = *(unsigned __int16 *)(v21 + 84);
  }
  PciWriteDeviceConfig(v19, (unsigned __int8 *)&v24, v3 + 8, 4u);
  *(_QWORD *)(a1 + 16) = MEMORY[0xFFFFF78000000008];
  result = 0LL;
  *(_BYTE *)(a1 + 12) = 1;
  return result;
}
