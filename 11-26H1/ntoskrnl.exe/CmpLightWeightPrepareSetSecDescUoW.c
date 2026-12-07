/*
 * XREFs of CmpLightWeightPrepareSetSecDescUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightCleanupSetSecDescUoW
 *     ExAllocatePool2
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareSetSecDescUoW(__int64 a1)
{
  __int64 v1; // rax
  ULONG_PTR v2; // rsi
  unsigned int v3; // r12d
  unsigned int *Pool2; // rax
  unsigned int *v5; // r15
  unsigned __int64 v6; // r14
  _BYTE *v7; // rbx
  unsigned __int64 CellFlat; // rax
  __int64 v9; // r13
  int SecurityDescriptorNode; // edi
  unsigned int v11; // edx
  unsigned __int64 v12; // rax
  unsigned int v13; // edi
  unsigned __int64 CellPaged; // rax
  unsigned int v15; // edx
  unsigned __int64 v16; // rax
  int v17; // r12d
  unsigned int v19[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-18h]
  int v23; // [rsp+B8h] [rbp+50h]
  int v24; // [rsp+C0h] [rbp+58h]
  unsigned int v25; // [rsp+C8h] [rbp+60h] BYREF
  int v26; // [rsp+CCh] [rbp+64h]

  v19[1] = 0;
  v26 = 0;
  v20[1] = 0;
  v1 = *(_QWORD *)(a1 + 48);
  v19[0] = -1;
  v25 = -1;
  v20[0] = -1;
  v2 = *(_QWORD *)(v1 + 32);
  v3 = *(_DWORD *)(v1 + 40);
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'wUMC');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *Pool2 = -1;
  v6 = 0LL;
  *((_QWORD *)Pool2 + 1) = v2;
  v7 = (_BYTE *)(v2 + 140);
  v21 = 0LL;
  if ( (*(_BYTE *)(v2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v2, v3, v19);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v2, v3, v19);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    goto LABEL_23;
  }
  SecurityDescriptorNode = HvpMarkCellDirty(v2, v3, 1, 0);
  if ( SecurityDescriptorNode < 0 )
  {
    goto LABEL_24;
  }
  v11 = *(_DWORD *)(a1 + 96);
  v12 = (*v7 & 1) != 0 ? HvpGetCellFlat(v2, v11, &v25) : HvpGetCellPaged(v2, v11, &v25);
  v6 = v12;
  if ( v12
    && ((v13 = *(_DWORD *)(v9 + 44), (*v7 & 1) == 0)
      ? (CellPaged = HvpGetCellPaged(v2, v13, v20))
      : (CellPaged = HvpGetCellFlat(v2, v13, v20)),
        (v21 = CellPaged) != 0) )
  {
    v23 = *(_DWORD *)(CellPaged + 8);
    v24 = *(_DWORD *)(CellPaged + 4);
    SecurityDescriptorNode = HvpMarkCellDirty(v2, v13, 1, 0);
    if ( SecurityDescriptorNode >= 0 )
    {
      SecurityDescriptorNode = HvpMarkCellDirty(v2, v23, 1, 0);
      if ( SecurityDescriptorNode >= 0 )
      {
        SecurityDescriptorNode = HvpMarkCellDirty(v2, v24, 1, 0);
        if ( SecurityDescriptorNode >= 0 )
        {
          SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(v2, v3, v9, v3 >> 31, (_DWORD *)(v6 + 20), 1, v5);
          if ( SecurityDescriptorNode >= 0 )
          {
            if ( (*v7 & 1) != 0 )
            {
              HvpReleaseCellFlat(v2, (__int64)&v25);
            }
            else
            {
              HvpReleaseCellPaged(v2, &v25);
            }
            v15 = *v5;
            v16 = (*v7 & 1) != 0 ? HvpGetCellFlat(v2, v15, &v25) : HvpGetCellPaged(v2, v15, &v25);
            v17 = *(_DWORD *)(v16 + 4);
            v6 = v16;
            SecurityDescriptorNode = HvpMarkCellDirty(v2, *(_DWORD *)(v16 + 8), 1, 0);
            if ( SecurityDescriptorNode >= 0 )
            {
              SecurityDescriptorNode = HvpMarkCellDirty(v2, v17, 1, 0);
              if ( SecurityDescriptorNode >= 0 )
              {
                SecurityDescriptorNode = 0;
                *(_QWORD *)(a1 + 104) = v5;
                goto LABEL_25;
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_23:
    SecurityDescriptorNode = -1073741670;
  }
LABEL_24:
  CmpLightWeightCleanupSetSecDescUoW(v5);
  if ( v9 )
  {
LABEL_25:
    if ( (*v7 & 1) != 0 )
    {
      HvpReleaseCellFlat(v2, (__int64)v19);
    }
    else
    {
      HvpReleaseCellPaged(v2, v19);
    }
  }
  if ( v6 )
  {
    if ( (*v7 & 1) != 0 )
    {
      HvpReleaseCellFlat(v2, (__int64)&v25);
    }
    else
    {
      HvpReleaseCellPaged(v2, &v25);
    }
  }
  if ( v21 )
  {
    if ( (*v7 & 1) != 0 )
    {
      HvpReleaseCellFlat(v2, (__int64)v20);
    }
    else
    {
      HvpReleaseCellPaged(v2, v20);
    }
  }
  return (unsigned int)SecurityDescriptorNode;
}
