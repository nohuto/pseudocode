/*
 * XREFs of HalpHvBuildDeviceId
 * Callers:
 *     HalpHvMapDeviceMsiRange
 *     HalpHvUnmapDeviceMsiRange
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     <none>
 */

char __fastcall HalpHvBuildDeviceId(__int64 a1, int *a2, char a3, __int64 a4)
{
  int v4; // r10d
  __int16 v5; // ax
  int v6; // r10d
  int v7; // r10d
  char v8; // cl
  char v9; // cl
  char v10; // al
  __int16 v11; // cx

  v4 = *a2;
  LOBYTE(v5) = 0;
  *(_QWORD *)a4 = 0x4000000000000000LL;
  if ( !v4 )
  {
    goto LABEL_5;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      v8 = *((_BYTE *)a2 + 9);
      *(_WORD *)(a4 + 2) = *((_WORD *)a2 + 2);
      *(_BYTE *)(a4 + 1) = *((_BYTE *)a2 + 8);
      LOBYTE(v5) = (8 * v8) | *((_BYTE *)a2 + 10) & 7;
      goto LABEL_6;
    }
    if ( v7 == 1 )
    {
LABEL_5:
      *(_WORD *)(a4 + 2) = *(_WORD *)(a1 + 2);
      *(_BYTE *)(a4 + 1) = *(_BYTE *)(a1 + 1);
      LOBYTE(v5) = *(_BYTE *)a1;
LABEL_6:
      *(_BYTE *)a4 = v5;
    }
  }
  else
  {
    v9 = *((_BYTE *)a2 + 9);
    *(_WORD *)(a4 + 2) = *((_WORD *)a2 + 2);
    *(_BYTE *)(a4 + 1) = *((_BYTE *)a2 + 8);
    v10 = (8 * v9) | *((_BYTE *)a2 + 10) & 7;
    v11 = *(_WORD *)(a4 + 6);
    *(_BYTE *)a4 = v10;
    v5 = v11 & 0xFFFC | a3 & 3;
    *(_WORD *)(a4 + 6) = v5;
  }
  return v5;
}
