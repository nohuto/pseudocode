/*
 * XREFs of CmpFindPathByNameEx
 * Callers:
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     CmpFindSubKeyByNameWithStatus
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlInitUnicodeString
 */

char __fastcall CmpFindPathByNameEx(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        ULONG_PTR *a6)
{
  unsigned int *v8; // rcx
  ULONG_PTR *v9; // rdx
  unsigned __int16 v10; // di
  int v11; // ebx
  unsigned __int16 v12; // r12
  _WORD *v13; // r14
  ULONG_PTR v14; // r15
  unsigned int v15; // r13d
  bool v16; // zf
  unsigned __int64 CellPaged; // rax
  __int64 v18; // rdx
  unsigned __int16 v19; // si
  bool i; // cf
  __int64 v21; // rcx
  unsigned int v22; // r13d
  unsigned __int64 v23; // rax
  unsigned int v25[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v26[3]; // [rsp+28h] [rbp-18h] BYREF
  _BYTE *v27; // [rsp+88h] [rbp+48h] BYREF
  __int64 v28; // [rsp+90h] [rbp+50h]
  int v29; // [rsp+98h] [rbp+58h]

  v29 = a4;
  v28 = a3;
  v25[1] = 0;
  v25[0] = -1;
  v8 = a5;
  v26[0] = 0LL;
  *a5 = -1;
  v9 = a6;
  *a6 = 0LL;
  if ( a3 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)a3, 0LL);
    a3 = v28;
    v8 = a5;
    v9 = a6;
  }
  v10 = *a2;
  v11 = *((_DWORD *)a2 + 1);
  if ( *a2 )
  {
    v12 = a2[1];
    v13 = (_WORD *)*((_QWORD *)a2 + 1);
    if ( a1 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v15 = *(_DWORD *)(a1 + 40);
      *v9 = v14;
      *v8 = v15;
      goto LABEL_6;
    }
    v14 = CmpMasterHive;
    v15 = *(_DWORD *)(*(_QWORD *)(CmpMasterHive + 64) + 36LL);
    while ( *v13 == 92 )
    {
      ++v13;
      v12 -= 2;
      v10 -= 2;
      if ( !v10 )
      {
        goto LABEL_6;
      }
    }
    do
    {
      ++v13;
      v12 -= 2;
      v10 -= 2;
    }
    while ( v10 && *v13 != 92 );
    while ( 1 )
    {
LABEL_6:
      while ( v10 )
      {
        if ( *v13 != 92 )
        {
          break;
        }
        ++v13;
        v12 -= 2;
        v10 -= 2;
      }
      if ( a3 )
      {
        *(_WORD *)a3 = v10;
        *(_WORD *)(a3 + 2) = v12;
        *(_DWORD *)(a3 + 4) = v11;
        *(_QWORD *)(a3 + 8) = v13;
      }
      if ( !v10 )
      {
        break;
      }
      v16 = (*(_BYTE *)(v14 + 140) & 1) == 0;
      v27 = (_BYTE *)(v14 + 140);
      if ( v16 )
      {
        CellPaged = HvpGetCellPaged(v14, v15, v25);
      }
      else
      {
        CellPaged = HvpGetCellFlat(v14, v15, v25);
      }
      v18 = CellPaged;
      if ( !CellPaged )
      {
        return 0;
      }
      v19 = 0;
      v26[1] = v13;
      for ( i = v10 != 0; ; i = v19 < v10 )
      {
        LOWORD(v26[0]) = v19;
        if ( !i || v13[(unsigned __int64)v19 >> 1] == 92 )
        {
          break;
        }
        v19 += 2;
      }
      if ( (*(_BYTE *)(CellPaged + 2) & 2) != 0 )
      {
        v21 = v14;
        v14 = *(_QWORD *)(CellPaged + 36);
        v22 = *(_DWORD *)(CellPaged + 28);
        if ( (*v27 & 1) != 0 )
        {
          HvpReleaseCellFlat(v21, (__int64)v25);
        }
        else
        {
          HvpReleaseCellPaged(v21, v25);
        }
        if ( v14 != CmpMasterHive && v29 && (v29 & *(_DWORD *)(v14 + 4120)) == 0 )
        {
          return 0;
        }
        v23 = (*(_BYTE *)(v14 + 140) & 1) != 0 ? HvpGetCellFlat(v14, v22, v25) : HvpGetCellPaged(v14, v22, v25);
        v18 = v23;
        if ( !v23 )
        {
          return 0;
        }
      }
      LODWORD(v27) = 0;
      CmpFindSubKeyByNameWithStatus(v14, v18, (unsigned __int16 *)v26, (int *)&v27);
      v15 = (unsigned int)v27;
      if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v14, (__int64)v25);
      }
      else
      {
        HvpReleaseCellPaged(v14, v25);
      }
      if ( v15 == -1 )
      {
        return 0;
      }
      *a5 = v15;
      *a6 = v14;
      v10 -= v19;
      if ( !v10 )
      {
        return 1;
      }
      a3 = v28;
      v12 -= v19;
      v13 += (unsigned __int64)v19 >> 1;
    }
  }
  else
  {
    if ( !a1 )
    {
      return 0;
    }
    *v9 = *(_QWORD *)(a1 + 32);
    *v8 = *(_DWORD *)(a1 + 40);
  }
  return 1;
}
