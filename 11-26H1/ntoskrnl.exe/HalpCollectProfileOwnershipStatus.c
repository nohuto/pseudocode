/*
 * XREFs of HalpCollectProfileOwnershipStatus
 * Callers:
 *     HalpQueryProfileInformation
 * Callees:
 *     HalpCollectProfileOwnershipStatusInternal
 */

__int64 __fastcall HalpCollectProfileOwnershipStatus(unsigned int *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v3; // rsi
  _DWORD *v6; // r9
  int v7; // r10d
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  char v18; // di
  struct _KPRCB *CurrentPrcb; // rax
  int v20; // ebx

  v3 = *a1;
  v6 = *(_DWORD **)(KiProcessorBlock[v3] + 88);
  if ( !v6 )
  {
    v7 = 0;
LABEL_3:
    v8 = v6[7];
    goto LABEL_4;
  }
  v7 = v6[1];
  if ( v6 != (_DWORD *)-24LL )
  {
    goto LABEL_3;
  }
  v8 = 0;
LABEL_4:
  if ( v6 == (_DWORD *)-48LL )
  {
    v9 = 0;
  }
  else
  {
    v9 = v6[13];
  }
  v10 = (_DWORD)v6 + 72;
  if ( v6 != (_DWORD *)-72LL )
  {
    v10 = v6[19];
  }
  v11 = v7 + v8 + v10 + v9;
  v12 = (16 * v11) | 8;
  *a3 = v12;
  if ( a2 >= v12 )
  {
    v18 = 0;
    goto LABEL_21;
  }
  v13 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 4);
    v15 = v13 + 24;
    if ( !v15 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v14 = 0;
    v15 = 24LL;
  }
  LODWORD(v15) = *(_DWORD *)(v15 + 4);
LABEL_15:
  v11 = v14 + v15;
  v16 = (16 * v11) | 8;
  if ( a2 < v16 )
  {
    return 3221225476LL;
  }
  *a3 = v16;
  v18 = 1;
LABEL_21:
  a1[1] = v11;
  CurrentPrcb = KeGetCurrentPrcb();
  v20 = CurrentPrcb->HalReserved[3] & 1;
  HalpCollectProfileOwnershipStatusInternal(0, (__int64)a1, CurrentPrcb->HalReserved[3] & 1, v3);
  HalpCollectProfileOwnershipStatusInternal(1, (__int64)a1, v20, v3);
  if ( !v18 )
  {
    HalpCollectProfileOwnershipStatusInternal(100, (__int64)a1, v20, v3);
    HalpCollectProfileOwnershipStatusInternal(101, (__int64)a1, v20, v3);
  }
  return 0LL;
}
