/*
 * XREFs of CmpLightWeightPrepareSetValueKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpAddValueKeyNew
 *     CmpAddValueToListEx
 *     CmpAllocatePool
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpGetValueData
 *     CmpInitializeValueNameString
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightUpdateSharedSetValueData
 *     CmpMarkValueDataDirty
 *     CmpSwapValueInList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareSetValueKeyUoW(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rax
  ULONG_PTR v4; // rdi
  unsigned int *Pool; // rax
  unsigned int *v6; // r15
  unsigned int v7; // edx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v9; // r13
  unsigned int v10; // eax
  unsigned int v11; // r12d
  void *v12; // rax
  int v13; // ebx
  unsigned int v15; // r13d
  __int64 v16; // r12
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r9
  unsigned int v22; // edx
  __int64 CellPaged; // rax
  PVOID Pool2; // rax
  int *v25; // rsi
  int NameInListWithStatus; // eax
  unsigned int *Sizea; // [rsp+20h] [rbp-59h]
  size_t Size; // [rsp+20h] [rbp-59h]
  unsigned int v29[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v30[2]; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v31[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-1Dh]
  __int64 v34; // [rsp+60h] [rbp-19h] BYREF
  __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  PVOID v36; // [rsp+70h] [rbp-9h] BYREF
  PVOID P; // [rsp+78h] [rbp-1h]
  _OWORD v38[5]; // [rsp+80h] [rbp+7h] BYREF
  _DWORD *v39; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v40; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v41; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v42; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = *(_DWORD **)(a1 + 104);
  v31[1] = 0;
  v30[1] = 0;
  LODWORD(v42) = 0;
  v32 = 0;
  v29[1] = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v31[0] = -1;
  v30[0] = -1;
  v34 = 0xFFFFFFFFLL;
  v4 = *(_QWORD *)(v3 + 32);
  v29[0] = -1;
  P = 0LL;
  v35 = 0LL;
  LODWORD(v41) = -1;
  LOBYTE(v40) = 0;
  v39 = v1;
  v38[0] = 0LL;
  if ( !v1 )
  {
    v13 = CmpLightWeightCreateSetValueData(a1, &v39);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    v1 = v39;
    CmpLightWeightUpdateSharedSetValueData((__int64)v39, *(_QWORD *)(a1 + 48));
    --*v1;
  }
  Pool = (unsigned int *)CmpAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x77554D43u);
  v6 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = -1;
  Pool[1] = -1;
  v7 = *(_DWORD *)(a1 + 92);
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v4, v7, v31);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v4, v7, v31);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    v13 = -1073741670;
LABEL_63:
    CmpFreeTransientPoolWithTag(v6, 0x77554D43u);
    return (unsigned int)v13;
  }
  v10 = *(_DWORD *)(CellFlat + 4);
  LOBYTE(v39) = 0;
  v11 = v10 + 0x80000000;
  if ( v10 < 0x80000000 )
  {
    v11 = v10;
  }
  v33 = v11;
  LODWORD(v36) = v11;
  if ( v11 )
  {
    if ( v10 < 0x80000000 )
    {
      if ( !CmpGetValueData(
              v4,
              *(_DWORD *)(a1 + 92),
              v9,
              (unsigned int *)&v36,
              (__int64)&v35,
              (__int64)&v40,
              (unsigned int *)&v34) )
      {
        v13 = -1073741670;
        goto LABEL_14;
      }
      v11 = (unsigned int)v36;
      v12 = (void *)v35;
      v33 = (unsigned int)v36;
      LOBYTE(v39) = 1;
    }
    else
    {
      v12 = (void *)(v9 + 8);
    }
    P = v12;
  }
  v13 = HvpMarkCellDirty(v4, *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL), 0, 0);
  if ( v13 >= 0 )
  {
    v22 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v4, v22, v30);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v4, v22, v30);
    }
    v35 = CellPaged;
    *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL) >> 31;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x8000uLL, 'bSMC');
    v36 = Pool2;
    if ( !Pool2 )
    {
      v13 = -1073741670;
LABEL_40:
      if ( v35 )
      {
        if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v4, (__int64)v30);
        }
        else
        {
          HvpReleaseCellPaged(v4, v30);
        }
      }
      goto LABEL_13;
    }
    CmpInitializeValueNameString(v9, (__int64)v38, (unsigned __int64)Pool2);
    v25 = v1 + 1;
    NameInListWithStatus = CmpFindNameInListWithStatus(
                             v4,
                             v25,
                             (unsigned __int8 **)v38,
                             0LL,
                             (unsigned int *)&v42,
                             &v32);
    if ( (int)(NameInListWithStatus + 0x80000000) >= 0 && NameInListWithStatus != -1073741772 )
    {
      v13 = -1073741670;
LABEL_39:
      ExFreePoolWithTag(v36, 0);
      goto LABEL_40;
    }
    LODWORD(Size) = v11;
    v13 = CmpAddValueKeyNew(v4, (const void **)v38, *(_DWORD *)(v9 + 12), P, Size, *(_DWORD *)(a1 + 72), &v41);
    if ( v13 < 0 )
    {
      goto LABEL_57;
    }
    v15 = v32;
    if ( v32 == -1 )
    {
      v16 = 0LL;
      Sizea = (unsigned int *)v25;
      v17 = v41;
      v18 = CmpAddValueToListEx(v4, v41, v42, *(unsigned int *)(a1 + 72), Sizea, 1);
      goto LABEL_32;
    }
    v13 = HvpMarkCellDirty(v4, v32, 0, 0);
    if ( v13 >= 0 )
    {
      if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
      {
        v20 = HvpGetCellFlat(v4, v15, v29);
      }
      else
      {
        v20 = HvpGetCellPaged(v4, v15, v29);
      }
      v16 = v20;
      if ( v20 )
      {
        v13 = CmpMarkValueDataDirty(v4, v20);
        if ( v13 < 0 )
        {
          v17 = v41;
LABEL_35:
          if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v4, (__int64)v29);
          }
          else
          {
            HvpReleaseCellPaged(v4, v29);
          }
LABEL_37:
          if ( v17 != -1 )
          {
            CmpFreeValue(v4, v17);
          }
          goto LABEL_39;
        }
        v21 = (__int64)v25;
        v17 = v41;
        v18 = CmpSwapValueInList(v4, v41, v42, v21);
LABEL_32:
        v13 = v18;
        if ( v18 >= 0 )
        {
          v13 = 0;
          *((_WORD *)v6 + 4) = v38[0];
          v19 = v33;
          *v6 = v17;
          v6[3] = v19;
          v6[1] = v15;
          *(_QWORD *)(a1 + 112) = v6;
          v6 = 0LL;
          v17 = -1;
        }
        if ( !v16 )
        {
          goto LABEL_37;
        }
        goto LABEL_35;
      }
      v13 = -1073741670;
    }
LABEL_57:
    v17 = v41;
    goto LABEL_37;
  }
LABEL_13:
  if ( (_BYTE)v39 && P )
  {
    if ( (_BYTE)v40 )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v4, (__int64)&v34);
    }
    else
    {
      HvpReleaseCellPaged(v4, (unsigned int *)&v34);
    }
  }
LABEL_14:
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v4, (__int64)v31);
  }
  else
  {
    HvpReleaseCellPaged(v4, v31);
  }
  if ( v6 )
  {
    goto LABEL_63;
  }
  return (unsigned int)v13;
}
