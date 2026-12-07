/*
 * XREFs of ViDeadlockForgetResourceHistory
 * Callers:
 *     ViDeadlockSearchResource
 * Callees:
 *     ViDeadlockRemoveNode
 */

PVOID __fastcall ViDeadlockForgetResourceHistory(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD **v6; // r14
  _QWORD *v7; // rbx
  int v8; // ebp
  unsigned int v9; // r12d
  unsigned int v10; // ecx
  _QWORD *v11; // rdi
  unsigned int v12; // ecx
  PVOID result; // rax
  _QWORD *v14; // rdi
  int v15; // ebp
  _QWORD *v16; // rbx

  if ( *(_QWORD *)(a1 + 16) || (*(_DWORD *)(a1 + 4) & 0xFF00) == 0 )
  {
    return result;
  }
  v6 = (_QWORD **)(a1 + 24);
  v7 = *(_QWORD **)(a1 + 24);
  v8 = 0;
  v9 = *((_DWORD *)ViDeadlockGlobals + 8201);
  while ( v7 != v6 )
  {
    v10 = *((_DWORD *)v7 + 8);
    v11 = v7 - 5;
    v7 = (_QWORD *)*v7;
    v12 = v10 >> 3;
    if ( v9 <= v12 )
    {
      if ( v12 - v9 < 0x2000 )
      {
        goto LABEL_8;
      }
    }
    else if ( v9 - v12 > 0x2000 )
    {
LABEL_8:
      ViDeadlockRemoveNode(v11, 0);
      ++v8;
      *v11 = *a4;
      *a4 = v11;
    }
  }
  result = ViDeadlockGlobals;
  *((_DWORD *)ViDeadlockGlobals + 8197) += v8;
  if ( (*(_DWORD *)(a1 + 4) & 0xFF00) != 0 )
  {
    v14 = *v6;
    v15 = 0;
    while ( v14 != v6 && (*(_DWORD *)(a1 + 4) & 0xFF00) != 0 )
    {
      v16 = v14 - 5;
      v14 = (_QWORD *)*v14;
      ViDeadlockRemoveNode(v16, 0);
      ++v15;
      *v16 = *a4;
      *a4 = v16;
    }
    result = ViDeadlockGlobals;
    *((_DWORD *)ViDeadlockGlobals + 8198) += v15;
  }
  return result;
}
