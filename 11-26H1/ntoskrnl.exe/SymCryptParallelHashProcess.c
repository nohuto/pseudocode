/*
 * XREFs of SymCryptParallelHashProcess
 * Callers:
 *     SymCryptParallelSha256Process
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     qsort
 *     SymCryptParallelHashSetNextWork
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptParallelHashProcess(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v9; // esi
  unsigned __int64 v13; // rdi
  _QWORD *v14; // r14
  size_t v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r11
  _QWORD *v20; // rdx
  int v21; // eax
  size_t v22; // rdi
  char v23; // bp
  unsigned int *v24; // r12
  unsigned int ***v25; // r15
  unsigned int **v26; // rax
  char v27; // dl
  unsigned __int64 v28; // rdi
  __int64 v29; // r12
  __int64 *v30; // r15
  unsigned __int64 v31; // r8
  unsigned __int64 i; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rbp
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned __int64 v38; // [rsp+38h] [rbp-60h]
  unsigned __int64 v39; // [rsp+40h] [rbp-58h]
  __int64 v41; // [rsp+C0h] [rbp+28h]

  v9 = 0;
  if ( a5 )
  {
    v39 = *(unsigned int *)(a1 + 8);
    v13 = (a6 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v38 = (v13 + 56 * a3 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v39 + v38 <= a6 + a7 )
    {
      v41 = *(_QWORD *)a1;
      v14 = (_QWORD *)(48 * a3 + v13);
      memset_0((void *)((a6 + 15) & 0xFFFFFFFFFFFFFFF0uLL), 0, 48 * a3);
      v15 = 0LL;
      v16 = a4 + 40 * a5;
      if ( v16 <= a4 )
      {
LABEL_13:
        v22 = 0LL;
        v23 = 1;
        v24 = *(unsigned int **)(*v14 + 16LL);
        if ( v15 )
        {
          do
          {
            v25 = (unsigned int ***)&v14[v22];
            if ( SymCryptParallelHashSetNextWork((__int64 *)a1, *v25) )
            {
              v27 = 0;
              ++v22;
              if ( (*v25)[2] == v24 )
              {
                v27 = v23;
              }
              v23 = v27;
            }
            else
            {
              v26 = (unsigned int **)v14[--v15];
              *v25 = v26;
            }
          }
          while ( v22 < v15 );
          if ( !v23 )
          {
            qsort(v14, v15, 8uLL, compareRequestSize);
          }
        }
        v28 = a8;
        v29 = v38;
        if ( v15 < a8 )
        {
          v28 = v15;
        }
        v30 = &v14[v28];
        if ( v15 )
        {
          do
          {
            v31 = 1LL;
            for ( i = *(_QWORD *)(*v14 + 40LL); v31 < v28; i = v33 )
            {
              v33 = *(_QWORD *)(v14[v31] + 40LL);
              if ( i < v33 )
              {
                v33 = i;
              }
              ++v31;
            }
            (*(void (__fastcall **)(_QWORD *, unsigned __int64, unsigned __int64, __int64, unsigned __int64))(a1 + 40))(
              v14,
              v28,
              i & ~(unsigned __int64)(unsigned int)(*(_DWORD *)(v41 + 48) - 1),
              v29,
              v39);
            v34 = 0LL;
            if ( v28 )
            {
              do
              {
                v35 = v14[v34];
                if ( *(_QWORD *)(v35 + 40) < (unsigned __int64)*(unsigned int *)(v41 + 48)
                  && !SymCryptParallelHashSetNextWork((__int64 *)a1, (unsigned int **)v35) )
                {
                  if ( v15 <= v28 )
                  {
                    v14[v34--] = v14[--v28];
                  }
                  else
                  {
                    v36 = *v30++;
                    v14[v34] = v36;
                  }
                  --v15;
                }
                ++v34;
              }
              while ( v34 < v28 );
              v29 = v38;
            }
          }
          while ( v15 );
          v9 = 0;
        }
        SymCryptWipe(v29, v39);
      }
      else
      {
        while ( 1 )
        {
          v17 = v16 - 40;
          v18 = *(_QWORD *)(v16 - 40);
          if ( v18 >= a3 )
          {
            return 32782;
          }
          v19 = v16;
          v20 = (_QWORD *)(48 * v18 + v13);
          if ( !*v20 )
          {
            *v20 = a2 + v18 * *(unsigned int *)(v41 + 40);
            v14[v15++] = v20;
          }
          v21 = *(_DWORD *)(v16 - 32);
          if ( v21 == 1 )
          {
            v20[2] += *(_QWORD *)(v16 - 16);
          }
          else
          {
            if ( v21 != 2 )
            {
              return 32782;
            }
            *(_QWORD *)(((a6 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 48 * v18 + 0x10) += *(unsigned int *)(v41 + 48);
          }
          v16 -= 40LL;
          *(_QWORD *)(v19 - 8) = v20[3];
          v20[3] = v17;
          if ( v17 <= a4 )
          {
            goto LABEL_13;
          }
        }
      }
    }
    else
    {
      return 32781;
    }
  }
  return v9;
}
