/*
 * XREFs of PciVirtualization_EnableVirtualization @ 0x14003C240
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     ExpressSetAtsControl @ 0x140036414 (ExpressSetAtsControl.c)
 *     PciVirtualizationConfigureAcs @ 0x14008A778 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciVirtualization_EnableVirtualization(__int64 a1, unsigned __int16 a2, char a3, char a4, char a5)
{
  __int64 v5; // r15
  int v7; // r13d
  char v9; // r12
  __int64 v10; // rcx
  unsigned int v11; // r8d
  KIRQL v12; // di
  bool v13; // cf
  __int16 v14; // cx
  _WORD v15[36]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v16; // [rsp+80h] [rbp+8h] BYREF
  char v17; // [rsp+90h] [rbp+18h]
  char v18; // [rsp+98h] [rbp+20h]

  v18 = a4;
  v17 = a3;
  v5 = *(_QWORD *)(a1 + 216);
  v15[0] = 0;
  v16 = 0;
  v7 = a2;
  if ( (*(_DWORD *)(a1 + 1712) & 0x8000000) != 0 )
  {
    PciEtwLogWrite(2, 4, (int *)a1, (unsigned __int64)L"Failed to configure SRIOV enablement: didn't get VF bar", 56);
    return 3221225858LL;
  }
  v9 = a5;
  if ( *(_BYTE *)(v5 + 415) == a5 )
  {
    PciEtwLogWrite(1, 4, (int *)a1, (unsigned __int64)L"Failed to configure SRIOV enablement: no-op", 44);
    return 3221225860LL;
  }
  if ( a5 )
  {
    if ( a2 )
    {
      if ( a2 <= *(_WORD *)(v5 + 410) )
      {
        v10 = *(_QWORD *)(v5 + 8);
        v11 = *(unsigned __int16 *)(v5 + 400) + 16;
        *(_WORD *)(v5 + 412) = a2;
        PciWriteDeviceConfig(v10, (unsigned __int8 *)(v5 + 412), v11, 2u);
        PciReadDeviceConfig(
          *(_QWORD *)(v5 + 8),
          (unsigned __int8 *)(v5 + 404),
          *(unsigned __int16 *)(v5 + 400) + 20,
          2u);
        PciReadDeviceConfig(
          *(_QWORD *)(v5 + 8),
          (unsigned __int8 *)(v5 + 406),
          *(unsigned __int16 *)(v5 + 400) + 22,
          2u);
        if ( (*(unsigned __int16 *)(v5 + 404) + *(unsigned __int16 *)(v5 + 406) * (v7 - 1)) / 256 > *(unsigned __int8 *)(*(_QWORD *)(a1 + 144) + 384LL) )
        {
          PciEtwLogWrite(2, 4, (int *)a1, (unsigned __int64)L"Failed to enable SRIOV: not enough RIDs for the VFs", 52);
          return 3221225626LL;
        }
        PciEtwLogWriteEx(0, 4u, (int *)a1, (const wchar_t *)L"SRIOV enabled with %d VFs", v7);
        goto LABEL_11;
      }
      PciEtwLogWriteEx(
        2,
        4u,
        (int *)a1,
        (const wchar_t *)L"Failed to enable SRIOV: too many VFs %d > max supported VFs %d",
        a2,
        *(unsigned __int16 *)(v5 + 410));
    }
    else
    {
      PciEtwLogWrite(2, 4, (int *)a1, (unsigned __int64)L"Failed to enable SRIOV: cannot enable 0 VF", 43);
    }
    return 3221225485LL;
  }
LABEL_11:
  if ( *(int *)(a1 + 2204) >= 2 )
    PciVirtualizationConfigureAcs(a1, 0);
  if ( v9 && *(_WORD *)(v5 + 274) )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 280));
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)v15, *(unsigned __int16 *)(v5 + 274) + 6, 2u);
    if ( (v15[0] & 0x1F) != 0 )
      ExpressSetAtsControl(v5, (unsigned __int8 *)v15, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 280), v12);
  }
  PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v16, *(unsigned __int16 *)(v5 + 400) + 8, 2u);
  v13 = v17 != 0;
  v17 = -v17;
  v14 = (v13 ? 2 : 0) | v16 & 0xFFF8 | (v9 != 0);
  v13 = v18 != 0;
  v18 = -v18;
  v16 = (v13 ? 4 : 0) | v14;
  PciWriteDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v16, *(unsigned __int16 *)(v5 + 400) + 8, 2u);
  if ( v9 )
    PciDevice_Delay(a1, 4LL);
  *(_BYTE *)(v5 + 415) = v9;
  return 0LL;
}
