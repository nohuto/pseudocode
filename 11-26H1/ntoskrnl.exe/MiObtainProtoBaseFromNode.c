/*
 * XREFs of MiObtainProtoBaseFromNode
 * Callers:
 *     MiGetPrototypePteBoundaries
 *     MiGetPrototypePteRanges
 *     MiReferencePfBackedSection
 *     MiReplaceSystemProtoPtesNode
 * Callees:
 *     <none>
 */

__int64 __fastcall MiObtainProtoBaseFromNode(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // eax
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = a1[3];
  *a2 = 0LL;
  v3 = v2 & 7;
  if ( !v3 )
  {
    v4 = *(a1 - 14);
    v5 = *((unsigned int *)a1 - 19);
LABEL_3:
    *a2 = v5;
    return v4;
  }
  v7 = v3 - 1LL;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v12 = v8 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v4 = a1[4];
          v5 = a1[5];
          goto LABEL_3;
        }
        return 0LL;
      }
      else
      {
        result = a1[6];
        *a2 = a1[4];
      }
    }
    else
    {
      v9 = *(a1 - 7);
      v5 = 0LL;
      v4 = *(_QWORD *)(v9 + 136);
      v10 = v9 + 128;
      if ( v9 == -128 )
      {
        goto LABEL_3;
      }
      do
      {
        v11 = *(unsigned int *)(v10 + 44);
        v10 = *(_QWORD *)(v10 + 16);
        v5 += v11;
      }
      while ( v10 );
      *a2 = v5;
      return v4;
    }
  }
  else
  {
    result = *(a1 - 6);
    *a2 = *((unsigned int *)a1 - 3);
  }
  return result;
}
