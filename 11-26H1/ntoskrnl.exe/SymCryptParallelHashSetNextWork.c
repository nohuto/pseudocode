/*
 * XREFs of SymCryptParallelHashSetNextWork
 * Callers:
 *     SymCryptParallelHashProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 */

char __fastcall SymCryptParallelHashSetNextWork(__int64 *a1, unsigned int **a2)
{
  unsigned int *v2; // rsi
  __int64 v4; // r15
  unsigned int *v6; // r12
  unsigned int *v7; // rdi
  char v8; // al
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  size_t v12; // r8
  __int64 v13; // rcx
  size_t v14; // rbp
  unsigned __int64 v15; // rcx
  char v16[8]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a2;
  v4 = *a1;
  v16[0] = 0;
  v6 = v2 + 8;
  while ( 1 )
  {
    while ( 1 )
    {
      v7 = a2[3];
      if ( !*((_BYTE *)a2 + 8) )
      {
        break;
      }
      switch ( *((_BYTE *)a2 + 8) )
      {
        case 1:
          v10 = *((unsigned __int8 *)a2 + 9);
          a2[4] = (unsigned int *)(v10 + *((_QWORD *)v7 + 2));
          v11 = *((_QWORD *)v7 + 3) - v10;
          a2[5] = (unsigned int *)v11;
          if ( v11 >= *(unsigned int *)(v4 + 48) )
          {
            *((_BYTE *)a2 + 8) = 2;
            return 1;
          }
          goto LABEL_13;
        case 2:
LABEL_13:
          v12 = (size_t)a2[5];
          if ( v12 )
          {
            memmove(v2 + 8, a2[4], v12);
            *v2 = *((_DWORD *)a2 + 10);
          }
LABEL_8:
          a2[3] = (unsigned int *)*((_QWORD *)v7 + 4);
          *((_BYTE *)a2 + 8) = 0;
          break;
        case 3:
          v8 = ((__int64 (__fastcall *)(__int64 *, unsigned int *, unsigned int **, char *))a1[3])(a1, v2, a2, v16);
LABEL_10:
          if ( v8 )
          {
            return v16[0];
          }
          break;
        case 4:
          ((void (__fastcall *)(__int64 *, unsigned int *, unsigned int *))a1[4])(a1, v2, a2[3]);
          goto LABEL_8;
      }
    }
    if ( !v7 )
    {
      return 0;
    }
    if ( v7[2] != 1 )
    {
      v8 = ((__int64 (__fastcall *)(__int64 *, unsigned int *, unsigned int **, char *))a1[2])(a1, v2, a2, v16);
      goto LABEL_10;
    }
    *((_QWORD *)v2 + 2) += *((_QWORD *)v7 + 3);
    v13 = *v2;
    if ( *((_QWORD *)v2 + 2) < *((_QWORD *)v7 + 3) )
    {
      ++*((_QWORD *)v2 + 3);
    }
    if ( (_DWORD)v13 )
    {
      v14 = *(unsigned int *)(v4 + 48) - v13;
      if ( v14 >= *((_QWORD *)v7 + 3) )
      {
        v14 = *((_QWORD *)v7 + 3);
      }
      memmove((char *)v6 + v13, *((const void **)v7 + 2), v14);
      *v2 += v14;
      if ( *v2 == *(_DWORD *)(v4 + 48) )
      {
        a2[4] = v6;
        a2[5] = (unsigned int *)*(unsigned int *)(v4 + 48);
        if ( v14 == *((_QWORD *)v7 + 3) )
        {
          a2[3] = (unsigned int *)*((_QWORD *)v7 + 4);
        }
        else
        {
          *((_BYTE *)a2 + 8) = 1;
          *((_BYTE *)a2 + 9) = v14;
        }
        *v2 = 0;
        return 1;
      }
      a2[3] = (unsigned int *)*((_QWORD *)v7 + 4);
    }
    else
    {
      a2[4] = (unsigned int *)*((_QWORD *)v7 + 2);
      v15 = *((_QWORD *)v7 + 3);
      a2[5] = (unsigned int *)v15;
      *((_BYTE *)a2 + 8) = 2;
      if ( v15 >= *(unsigned int *)(v4 + 48) )
      {
        return 1;
      }
    }
  }
}
