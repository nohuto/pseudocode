/*
 * XREFs of TcpQueryPatternCoalescingInfo @ 0x14012B840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryPatternCoalescingInfo(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v5; // cl
  __int64 v6; // rax
  __int16 v7; // r10
  int v8; // eax
  int *v10; // rcx
  __int128 v11; // xmm0

  v5 = *(_BYTE *)(a2 + 32) & 4;
  if ( v5 )
  {
    v6 = *(_QWORD *)(a2 + 104);
    v7 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v6 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
    v7 = *(_WORD *)(a1 + 116);
  }
  *a4 = v7;
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(v6 + 8);
  if ( !v5 )
  {
    *(_WORD *)a3 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    v10 = **(int ***)(**(_QWORD **)(a1 + 32) + 16LL);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 2 )
    {
      v8 = *v10;
      goto LABEL_6;
    }
    v11 = *(_OWORD *)v10;
LABEL_11:
    *(_OWORD *)(a3 + 4) = v11;
    return 0LL;
  }
  *(_WORD *)a3 = *(_WORD *)(a2 + 48);
  if ( *(_WORD *)(a2 + 48) != 2 )
  {
    v11 = *(_OWORD *)(a2 + 52);
    goto LABEL_11;
  }
  v8 = *(_DWORD *)(a2 + 52);
LABEL_6:
  *(_DWORD *)(a3 + 4) = v8;
  return 0LL;
}
