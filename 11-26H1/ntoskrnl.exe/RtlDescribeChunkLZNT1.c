/*
 * XREFs of RtlDescribeChunkLZNT1
 * Callers:
 *     RtlReserveChunkLZNT1
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlDescribeChunkLZNT1(__int16 **a1, unsigned __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // r10d
  __int16 v6; // bx
  __int64 v7; // rax
  __int16 *v8; // rcx
  __int64 v9; // rax

  *(_QWORD *)a3 = *a1;
  *a4 = 0;
  v5 = -2147483622;
  if ( (unsigned __int64)*a1 <= a2 - 4 )
  {
    v6 = **a1;
    if ( v6 )
    {
      v7 = (v6 & 0xFFFu) + 3;
      *a4 = v7;
      *a1 = (__int16 *)((char *)*a1 + v7);
      v8 = *a1;
      if ( (unsigned __int64)v8 > a2 || (v6 & 0x7000) != 0x3000 )
      {
        v9 = (unsigned int)*a4;
        goto LABEL_13;
      }
      v9 = (unsigned int)*a4;
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v9 == 4098 )
        {
          *(_QWORD *)a3 += 2LL;
          v5 = 0;
          *a4 -= 2;
          return v5;
        }
LABEL_13:
        v5 = -1073741246;
        *a1 = (__int16 *)((char *)v8 - v9);
        return v5;
      }
      v5 = 0;
      if ( (_DWORD)v9 == 6 && *(_BYTE *)(*(_QWORD *)a3 + 2LL) == 2 && !*(_BYTE *)(*(_QWORD *)a3 + 3LL) )
      {
        *a4 = 0;
      }
    }
  }
  return v5;
}
