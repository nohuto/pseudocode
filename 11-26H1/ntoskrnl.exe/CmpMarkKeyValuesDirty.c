/*
 * XREFs of CmpMarkKeyValuesDirty
 * Callers:
 *     CmpFreeKeyValues
 * Callees:
 *     CmpMarkValueDataDirty
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkKeyValuesDirty(ULONG_PTR BugCheckParameter3, int a2, __int64 a3)
{
  int v5; // edi
  int v6; // edx
  int v7; // edx
  unsigned int v8; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v10; // rsi
  bool v11; // zf
  unsigned int *v12; // rdx
  unsigned __int64 v14; // r14
  unsigned int v15; // edx
  _BYTE *v16; // rsi
  unsigned __int64 CellPaged; // rax
  __int64 i; // r12
  unsigned int v19; // edx
  __int64 v20; // rax
  __int64 v21; // r13
  unsigned int v22[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+50h] BYREF
  int v24; // [rsp+84h] [rbp+54h]
  unsigned int v25; // [rsp+88h] [rbp+58h] BYREF
  int v26; // [rsp+8Ch] [rbp+5Ch]

  v11 = (*(_BYTE *)(a3 + 2) & 2) == 0;
  v22[0] = -1;
  v22[1] = 0;
  v23 = -1;
  v24 = 0;
  v25 = -1;
  v26 = 0;
  if ( !v11 )
  {
    return 0;
  }
  v5 = HvpMarkCellDirty(BugCheckParameter3, a2, 0, 0);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)(a3 + 48);
    if ( v6 == -1 || (v5 = HvpMarkCellDirty(BugCheckParameter3, v6, 0, 0), v5 >= 0) )
    {
      v7 = *(_DWORD *)(a3 + 44);
      if ( v7 != -1 )
      {
        v5 = HvpMarkCellDirty(BugCheckParameter3, v7, 0, 0);
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
        v8 = *(_DWORD *)(a3 + 44);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, v8, &v23);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, v8, &v23);
        }
        v10 = CellFlat;
        v5 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(CellFlat + 4), 0, 0);
        if ( v5 < 0 || (v5 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v10 + 8), 0, 0), v5 < 0) )
        {
          if ( !v10 )
          {
            return (unsigned int)v5;
          }
          v11 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
          v12 = &v23;
          goto LABEL_12;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v23);
        }
      }
      v14 = 0LL;
      if ( *(_DWORD *)(a3 + 36) )
      {
        v5 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(a3 + 40), 0, 0);
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
        v15 = *(_DWORD *)(a3 + 40);
        v16 = (_BYTE *)(BugCheckParameter3 + 140);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(BugCheckParameter3, v15, v22);
        }
        else
        {
          CellPaged = HvpGetCellPaged(BugCheckParameter3, v15, v22);
        }
        v14 = CellPaged;
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a3 + 36); i = (unsigned int)(i + 1) )
        {
          v5 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v14 + 4 * i), 0, 0);
          if ( v5 < 0 )
          {
            goto LABEL_15;
          }
          v19 = *(_DWORD *)(v14 + 4 * i);
          if ( (*v16 & 1) != 0 )
          {
            v20 = HvpGetCellFlat(BugCheckParameter3, v19, &v25);
          }
          else
          {
            v20 = HvpGetCellPaged(BugCheckParameter3, v19, &v25);
          }
          v21 = v20;
          v5 = CmpMarkValueDataDirty(BugCheckParameter3, v20);
          if ( v5 < 0 )
          {
            if ( v21 )
            {
              if ( (*v16 & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v25);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, &v25);
              }
            }
            goto LABEL_15;
          }
          if ( (*v16 & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v25);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, &v25);
          }
        }
      }
      else
      {
        v16 = (_BYTE *)(BugCheckParameter3 + 140);
      }
      v5 = 0;
LABEL_15:
      if ( v14 )
      {
        v11 = (*v16 & 1) == 0;
        v12 = v22;
LABEL_12:
        if ( v11 )
        {
          HvpReleaseCellPaged(BugCheckParameter3, v12);
        }
        else
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v12);
        }
      }
    }
  }
  return (unsigned int)v5;
}
