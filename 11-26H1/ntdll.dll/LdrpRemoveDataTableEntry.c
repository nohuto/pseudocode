/*
 * XREFs of LdrpRemoveDataTableEntry
 * Callers:
 *     LdrpUnloadNode
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpRemoveDataTableEntry(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 **v3; // r8
  __int64 *v4; // rdx
  __int64 **v5; // rax
  __int64 v6; // rdx
  __int64 **v7; // rax

  result = *((unsigned int *)a1 + 26);
  if ( (result & 0x40) != 0 )
  {
    v2 = a1[14];
    if ( *(__int64 **)(v2 + 8) != a1 + 14 )
    {
      goto LABEL_8;
    }
    v3 = (__int64 **)a1[15];
    if ( *v3 != a1 + 14 )
    {
      goto LABEL_8;
    }
    *v3 = (__int64 *)v2;
    *(_QWORD *)(v2 + 8) = v3;
    v4 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1
      || (v5 = (__int64 **)a1[1], *v5 != a1)
      || (*v5 = v4, v4[1] = (__int64)v5, v6 = a1[2], *(__int64 **)(v6 + 8) != a1 + 2)
      || (v7 = (__int64 **)a1[3], *v7 != a1 + 2) )
    {
LABEL_8:
      __fastfail(3u);
    }
    *v7 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    result = (_DWORD)a1[13] & 0xFFFFFFBF;
    *((_DWORD *)a1 + 26) = result;
  }
  return result;
}
