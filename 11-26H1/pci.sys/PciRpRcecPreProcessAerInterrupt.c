/*
 * XREFs of PciRpRcecPreProcessAerInterrupt
 * Callers:
 *     ExpressRootPortAerInterruptRoutine
 *     PciRcecInterruptRoutine
 * Callees:
 *     memset
 *     PciEtwLogDeviceAerEvent
 *     PciPopulateAerErrorInfo
 *     PciReadSlotConfig
 */

char __fastcall PciRpRcecPreProcessAerInterrupt(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        unsigned __int8 *a7)
{
  int v11; // ecx
  unsigned int *v12; // r15
  unsigned int v13; // eax
  __int16 v14; // ax
  unsigned int v15; // edx
  int v16; // ecx
  int v17; // edx
  struct _KPRCB *CurrentPrcb; // rax

  memset(a7, 0, 0x138uLL);
  if ( (*(_BYTE *)(a1 + 1112) & 0x10) == 0 || !a5 )
  {
    return 0;
  }
  *(_QWORD *)a7 = a1;
  *((_DWORD *)a7 + 2) = a2;
  *((_WORD *)a7 + 6) = a5;
  *((_QWORD *)a7 + 15) = a4;
  v11 = a6 ? *a6 : -1;
  *((_DWORD *)a7 + 4) = v11;
  *((_DWORD *)a7 + 5) = a3 != 0 ? 4 : 10;
  PciReadSlotConfig(a1, a2, a7 + 24, a5 + 44, 4u);
  v12 = (unsigned int *)(a7 + 28);
  PciReadSlotConfig(a1, a2, a7 + 28, a5 + 48, 4u);
  if ( (*((_DWORD *)a7 + 6) & 7) == 0 || (*v12 & 0x7FFFFFF) == 0 )
  {
    return 0;
  }
  PciReadSlotConfig(a1, a2, a7 + 32, a5 + 52, 4u);
  v13 = *v12;
  if ( (*v12 & 0xC) == 0 )
  {
    if ( (v13 & 3) != 0 )
    {
      v14 = a7[33];
      v15 = *((unsigned __int16 *)a7 + 16);
      *((_DWORD *)a7 + 9) = 2;
      goto LABEL_10;
    }
    return 0;
  }
  *((_DWORD *)a7 + 9) = (v13 >> 6) & 1;
  v14 = a7[35];
  v15 = *((unsigned __int16 *)a7 + 17);
LABEL_10:
  *((_WORD *)a7 + 24) = v14;
  v16 = *((_DWORD *)a7 + 13) ^ ((unsigned __int8)*((_DWORD *)a7 + 13) ^ (unsigned __int8)(v15 >> 3)) & 0x1F;
  *((_DWORD *)a7 + 13) = v16;
  v17 = v16 ^ (v16 ^ (32 * v15)) & 0xE0;
  *((_DWORD *)a7 + 13) = v17;
  if ( a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->CpuType == 6
      && CurrentPrcb->CpuModel == 85
      && (unsigned __int8)*(_DWORD *)(a1 + 324) == *((_WORD *)a7 + 24) )
    {
      *((_DWORD *)a7 + 13) = (v17 & 0xFFFFFFE0 | ((unsigned __int8)v17 >> 5)) ^ ((v17 & 0xFFFFFFE0 | ((unsigned __int8)v17 >> 5)) ^ (32 * v17)) & 0xE0;
    }
  }
  PciPopulateAerErrorInfo((__int64)a7, 1);
  if ( a3 )
  {
    a4 = **(_QWORD **)(a4 + 8);
  }
  PciEtwLogDeviceAerEvent(a4, (__int64)a7);
  return 1;
}
