/*
 * XREFs of TxfMatchIsoNames @ 0x1C01C18E0
 * Callers:
 *     TxfLookupNextIsoName @ 0x1C01C1818 (TxfLookupNextIsoName.c)
 * Callees:
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCollateNames @ 0x1C00F9470 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfMatchIsoNames(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  USHORT v3; // r9
  __int16 v4; // ax
  __int64 v5; // rdi
  __int16 v6; // cx
  char v7; // bl
  bool v8; // bl
  int v9; // r10d
  __int16 v10; // ax
  WCHAR *v11; // rdx
  USHORT v12; // ax
  __int16 v13; // cx
  WCHAR *v14; // rcx
  bool v15; // zf
  int v17; // eax
  unsigned __int32 v18; // ebx
  int v19; // r8d
  _UNICODE_STRING Name; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING Expression; // [rsp+40h] [rbp-10h] BYREF

  v3 = 2 * *((unsigned __int8 *)a2 + 2);
  v4 = *(_WORD *)a2;
  v5 = *(_QWORD *)(*((_QWORD *)a1->TableContext + 8) + 40LL);
  v6 = *(_WORD *)a3;
  v7 = *(_WORD *)a3;
  Name.MaximumLength = v3;
  v8 = (v7 & 4) != 0;
  Name.Length = v3;
  v9 = v6 & 8;
  v10 = v4 & 3;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = (WCHAR *)(a2 + 2);
    }
    else if ( v10 == 2 )
    {
      v11 = (WCHAR *)a2 + 51;
    }
    else
    {
      v11 = 0LL;
    }
  }
  else
  {
    v11 = (WCHAR *)a2[1];
  }
  v12 = 2 * *((unsigned __int8 *)a3 + 2);
  Name.Buffer = v11;
  Expression.MaximumLength = v12;
  Expression.Length = v12;
  v13 = v6 & 3;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (WCHAR *)(a3 + 2);
    }
    else if ( v13 == 2 )
    {
      v14 = (WCHAR *)a3 + 51;
    }
    else
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = (WCHAR *)a3[1];
  }
  Expression.Buffer = v14;
  if ( v9 )
  {
    v15 = FsRtlIsNameInExpression(&Expression, &Name, v8, *(PWCH *)(*(_QWORD *)(v5 + 16) + 792LL)) == 0;
  }
  else
  {
    if ( v8 )
    {
      v17 = FsRtlAreNamesEqual(&Expression, &Name, v8, *(PCWCH *)(*(_QWORD *)(v5 + 16) + 792LL));
    }
    else
    {
      if ( v12 == v3 && !memcmp(v14, v11, v12) )
        return 0LL;
      v17 = 0;
    }
    v15 = v17 == 0;
  }
  if ( !v15 )
    return 0LL;
  if ( (unsigned int)NtfsCollateNames(
                       *(_QWORD *)(*(_QWORD *)(v5 + 16) + 792LL),
                       *(_DWORD *)(*(_QWORD *)(v5 + 16) + 788LL),
                       &Expression.Length,
                       &Name.Length,
                       1u,
                       v8) == -1 )
  {
    v18 = -1073741197;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v19 = 4263660;
      goto LABEL_30;
    }
  }
  else
  {
    v18 = -1073741198;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v19 = 4263657;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    }
  }
  return v18;
}
