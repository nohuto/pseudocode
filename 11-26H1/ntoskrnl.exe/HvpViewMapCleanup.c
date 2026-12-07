/*
 * XREFs of HvpViewMapCleanup
 * Callers:
 *     HvHiveCleanup
 * Callees:
 *     CmSiCloseSection
 *     HvpViewMapDeleteViewTreeNode
 */

NTSTATUS __fastcall HvpViewMapCleanup(__int64 a1)
{
  bool v1; // zf
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbx
  NTSTATUS result; // eax

  v1 = (*(_BYTE *)(a1 + 48) & 1) == 0;
  v2 = a1 + 40;
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v1 && v4 )
  {
    v4 ^= v2;
  }
  v5 = *(_BYTE *)(a1 + 48) & 1;
  if ( v4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)v4;
        if ( !*(_QWORD *)v4 )
        {
          break;
        }
        v7 = (_QWORD *)v4;
LABEL_11:
        if ( v5 )
        {
          v4 ^= v6;
        }
        else
        {
          v4 = v6;
        }
        *v7 = 0LL;
      }
      v7 = (_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v4 + 8);
      if ( v6 )
      {
        goto LABEL_11;
      }
      v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v5 && v8 )
      {
        v8 ^= v4;
      }
      HvpViewMapDeleteViewTreeNode(v4, a1);
      if ( !v8 )
      {
        break;
      }
      v4 = v8;
    }
  }
  result = *(unsigned __int8 *)(a1 + 48);
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (result & 1) != 0 )
  {
    *(_BYTE *)(a1 + 48) = 1;
  }
  if ( *(_QWORD *)a1 )
  {
    return CmSiCloseSection(*(void **)a1);
  }
  return result;
}
