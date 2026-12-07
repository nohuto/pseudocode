/*
 * XREFs of RtlReserveChunkLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlDescribeChunkLZNT1
 */

__int64 __fastcall RtlReserveChunkLZNT1(__int16 **a1, unsigned __int64 a2, __int16 **a3, unsigned int a4)
{
  __int16 *v4; // rbp
  __int64 v6; // rsi
  int v9; // eax
  __int16 *v10; // rbx
  unsigned int v11; // r9d
  __int16 *v12; // rcx
  size_t v13; // r8
  char *v14; // rax
  __int16 *v16; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v17[8]; // [rsp+28h] [rbp-40h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF

  v6 = a4;
  v16 = *a1;
  v4 = v16;
  v17[0] = 0LL;
  v18 = 0;
  v9 = RtlDescribeChunkLZNT1(&v16, a2, (__int64)v17, &v18);
  v10 = v4;
  while ( 1 )
  {
    v11 = v9;
    if ( v9 < 0 )
    {
      break;
    }
    if ( v10 == v4 )
    {
      v10 = v16;
    }
    v9 = RtlDescribeChunkLZNT1(&v16, a2, (__int64)v17, &v18);
  }
  if ( v9 == -2147483622 )
  {
    *a3 = v4;
    v12 = *a1;
    v11 = -1073741789;
    if ( (unsigned __int64)*a1 <= a2 - v6 )
    {
      v13 = (unsigned int)((_DWORD)v16 - (_DWORD)v10 + 2);
      v14 = (char *)v12 + v13;
      if ( (_DWORD)v6 == 4096 )
      {
        LODWORD(v6) = 4098;
        if ( (unsigned __int64)(v14 + 4098) <= a2 )
        {
          memmove(v12 + 2049, v10, v13);
          **a1 = 0x3FFF;
          ++*a3;
LABEL_16:
          v11 = 0;
        }
      }
      else if ( (_DWORD)v6 )
      {
        if ( (unsigned __int64)&v14[v6] <= a2 )
        {
          memmove((char *)v12 + v6, v10, v13);
          goto LABEL_16;
        }
      }
      else
      {
        LODWORD(v6) = 6;
        if ( (unsigned __int64)(v14 + 6) <= a2 )
        {
          memmove(v12 + 3, v10, v13);
          **a1 = -20477;
          (*a1)[1] = 2;
          (*a1)[2] = 4092;
          goto LABEL_16;
        }
      }
      *a1 = (__int16 *)((char *)*a1 + (unsigned int)v6);
    }
  }
  return v11;
}
