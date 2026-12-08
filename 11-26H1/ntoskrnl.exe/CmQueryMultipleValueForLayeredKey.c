/*
 * XREFs of CmQueryMultipleValueForLayeredKey
 * Callers:
 *     CmQueryMultipleValueKey
 * Callees:
 *     CmpCleanupKcbStack
 *     CmpFindNameInListWithStatus
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetValueData
 *     CmpIsValueTombstone
 *     CmpLockKcbStackShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     ExFreePoolWithTag
 *     Feature_2379898169__private_IsEnabledDeviceUsageNoInline
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmQueryMultipleValueForLayeredKey(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  char v7; // r14
  __int64 v8; // rsi
  unsigned int v9; // edx
  __int64 v10; // r15
  unsigned int v11; // edx
  int started; // edi
  unsigned int v13; // r12d
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // r13
  unsigned __int16 *v17; // r12
  unsigned __int16 v18; // cx
  __int64 v19; // rdx
  __int16 v20; // r14
  __int64 KcbAtLayerHeight; // r13
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v23; // rcx
  ULONG_PTR v24; // rcx
  __int64 CellFlat; // rax
  unsigned int v26; // eax
  unsigned int v27; // r14d
  unsigned int v28; // edi
  __int64 v29; // rcx
  __int64 v30; // rcx
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v35; // [rsp+41h] [rbp-B7h]
  _WORD v36[7]; // [rsp+42h] [rbp-B6h] BYREF
  __int64 v37; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-A0h]
  PVOID P; // [rsp+60h] [rbp-98h] BYREF
  __int64 v40; // [rsp+68h] [rbp-90h] BYREF
  __int64 v41; // [rsp+70h] [rbp-88h]
  unsigned int v42; // [rsp+78h] [rbp-80h]
  int v43; // [rsp+7Ch] [rbp-7Ch]
  __int64 v44; // [rsp+80h] [rbp-78h] BYREF
  __int64 v45; // [rsp+88h] [rbp-70h]
  __int64 v46; // [rsp+90h] [rbp-68h]
  _WORD v47[48]; // [rsp+98h] [rbp-60h] BYREF

  memset(v47, 0, 32);
  v47[1] = -1;
  v7 = 0;
  v8 = 0LL;
  v40 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v40 + 2);
  v44 = v9;
  HvpGetBinContextInitialize((_WORD *)&v44 + 2);
  v10 = 0LL;
  v45 = 0LL;
  P = 0LL;
  LOBYTE(v36[0]) = 0;
  v37 = v11;
  HvpGetBinContextInitialize((_WORD *)&v37 + 2);
  v46 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v47, v46);
  if ( started < 0 )
  {
    goto LABEL_25;
  }
  CmpLockKcbStackShared((__int64)v47);
  v7 = 1;
  started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_25;
  }
  v13 = 0;
  v38 = 0;
  v14 = 0;
  v42 = 0;
  v35 = 0;
  v15 = 0LL;
  while ( 1 )
  {
    v43 = v15;
    if ( (unsigned int)v15 >= a3 )
    {
      break;
    }
    v16 = 3 * v15;
    v41 = 3 * v15;
    v17 = *(unsigned __int16 **)(a2 + 24 * v15);
    v18 = *v17;
    if ( *v17 )
    {
      v19 = *((_QWORD *)v17 + 1);
      do
      {
        if ( *(_WORD *)(v19 + 2 * (((unsigned __int64)v18 - 1) >> 1)) )
        {
          break;
        }
        v18 -= 2;
        *v17 = v18;
      }
      while ( v18 );
    }
    *(_DWORD *)&v36[3] = -1;
    v20 = *(_WORD *)(v46 + 66);
    if ( v20 >= 0 )
    {
      do
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v47, v20);
        if ( (unsigned int)CmpGetEffectiveKcbSemantics(KcbAtLayerHeight, a1) == 1 )
        {
          break;
        }
        if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
        {
          KeyNodeForKcb = CmpGetKeyNodeForKcb(KcbAtLayerHeight, (unsigned int *)&v44, 0);
          started = CmpFindNameInListWithStatus(
                      *(_QWORD *)(KcbAtLayerHeight + 32),
                      (int *)(KeyNodeForKcb + 36),
                      (unsigned __int8 **)v17,
                      0LL,
                      0LL,
                      &v36[3]);
          v23 = *(_QWORD *)(KcbAtLayerHeight + 32);
          if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v23, (__int64)&v44);
          }
          else
          {
            HvpReleaseCellPaged(v23, (unsigned int *)&v44);
          }
          if ( started >= 0 )
          {
            v10 = KcbAtLayerHeight;
            v45 = KcbAtLayerHeight;
            break;
          }
          v8 = 0LL;
          if ( started != -1073741772 )
          {
            goto LABEL_24;
          }
          if ( (unsigned int)CmpGetEffectiveKcbSemantics(KcbAtLayerHeight, a1) )
          {
            break;
          }
        }
        --v20;
      }
      while ( v20 >= 0 );
      v16 = v41;
    }
    if ( *(_DWORD *)&v36[3] == -1 )
    {
      started = -1073741772;
      v8 = 0LL;
LABEL_24:
      v7 = 1;
      goto LABEL_25;
    }
    v24 = *(_QWORD *)(v10 + 32);
    if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v24, *(unsigned int *)&v36[3], (unsigned int *)&v40);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v24, *(unsigned int *)&v36[3], &v40);
    }
    v8 = CellFlat;
    v41 = CellFlat;
    if ( CmpIsValueTombstone(*(_QWORD *)(v10 + 32), CellFlat) )
    {
      started = -1073741772;
      goto LABEL_24;
    }
    v26 = *(_DWORD *)(v8 + 4);
    v27 = v26 + 0x80000000;
    if ( v26 < 0x80000000 )
    {
      v27 = *(_DWORD *)(v8 + 4);
    }
    *(_DWORD *)&v36[1] = v27;
    v13 = v38;
    v28 = (v38 + 3) & 0xFFFFFFFC;
    if ( (unsigned int)Feature_2379898169__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v35 || v28 + v27 > *a5 || v28 + v27 < v28 )
      {
LABEL_52:
        LOBYTE(v8) = 1;
        v35 = 1;
        goto LABEL_53;
      }
      if ( !CmpGetValueData(
              *(_QWORD *)(v10 + 32),
              *(unsigned int *)&v36[3],
              v8,
              (unsigned int *)&v36[1],
              (__int64)&P,
              (__int64)v36,
              (unsigned int *)&v37) )
      {
LABEL_40:
        started = -1073741670;
        goto LABEL_24;
      }
    }
    else
    {
      v13 = v28;
      v38 = v28;
      if ( v35 || v28 + v27 > *a5 || v28 + v27 < v28 )
      {
        goto LABEL_52;
      }
      if ( !CmpGetValueData(
              *(_QWORD *)(v10 + 32),
              *(unsigned int *)&v36[3],
              v8,
              (unsigned int *)&v36[1],
              (__int64)&P,
              (__int64)v36,
              (unsigned int *)&v37) )
      {
        goto LABEL_40;
      }
    }
    v27 = *(_DWORD *)&v36[1];
    memmove((void *)(a4 + v28), P, *(unsigned int *)&v36[1]);
    *(_DWORD *)(a2 + 8 * v16 + 16) = *(_DWORD *)(v8 + 12);
    *(_DWORD *)(a2 + 8 * v16 + 8) = v27;
    *(_DWORD *)(a2 + 8 * v16 + 12) = v28;
    v13 = v28 + v27;
    v38 = v28 + v27;
    if ( LOBYTE(v36[0]) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      v29 = *(_QWORD *)(v10 + 32);
      if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v29, (__int64)&v37);
      }
      else
      {
        HvpReleaseCellPaged(v29, (unsigned int *)&v37);
      }
    }
    P = 0LL;
    LOBYTE(v8) = 0;
LABEL_53:
    v14 = v27 + ((v42 + 3) & 0xFFFFFFFC);
    v42 = v14;
    v30 = *(_QWORD *)(v10 + 32);
    if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v30, (__int64)&v40);
    }
    else
    {
      HvpReleaseCellPaged(v30, (unsigned int *)&v40);
    }
    v15 = (unsigned int)(v43 + 1);
    v7 = 1;
  }
  *a5 = v13;
  if ( a6 )
  {
    *a6 = v14;
  }
  v31 = (_BYTE)v8 == 0;
  v8 = 0LL;
  if ( v31 )
  {
    started = 0;
  }
  else
  {
    started = -2147483643;
  }
LABEL_25:
  if ( P )
  {
    if ( LOBYTE(v36[0]) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      v32 = *(_QWORD *)(v10 + 32);
      if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v32, (__int64)&v37);
      }
      else
      {
        HvpReleaseCellPaged(v32, (unsigned int *)&v37);
      }
    }
  }
  if ( v8 )
  {
    v33 = *(_QWORD *)(v10 + 32);
    if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v33, (__int64)&v40);
    }
    else
    {
      HvpReleaseCellPaged(v33, (unsigned int *)&v40);
    }
  }
  if ( v7 )
  {
    CmpUnlockKcbStack((__int64)v47);
  }
  CmpCleanupKcbStack((__int64)v47);
  return (unsigned int)started;
}
