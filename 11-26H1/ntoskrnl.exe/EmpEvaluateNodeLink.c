/*
 * XREFs of EmpEvaluateNodeLink
 * Callers:
 *     EmpEvaluateNodeLink
 *     EmpEvaluateTargetRule
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EmpEvaluateNodeLink
 *     EmpEvaluateParseNodeMapping
 *     EmpFreePool
 *     ExAllocatePool2
 */

__int64 __fastcall EmpEvaluateNodeLink(
        int *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void *a10,
        unsigned int a11,
        __int64 a12)
{
  int v14; // r9d
  unsigned int v16; // edi
  PVOID v18; // rsi
  unsigned int v19; // r8d
  unsigned int v20; // eax
  int v21; // r10d
  __int64 v22; // rax
  __int64 v23; // r13
  unsigned int v24; // edx
  __int64 v25; // r8
  unsigned int v26; // esi
  unsigned int v27; // r12d
  unsigned __int64 v28; // r14
  __int64 v29; // r15
  unsigned int v30; // r13d
  PVOID Pool2; // rbp
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  __int64 v34; // rsi
  int v35; // ebp
  SIZE_T v36; // rax
  unsigned __int64 v37; // rcx
  int v39; // eax
  __int64 v40; // [rsp+20h] [rbp-B8h]
  __int64 v41; // [rsp+20h] [rbp-B8h]
  __int64 v42; // [rsp+28h] [rbp-B0h]
  __int64 v43; // [rsp+30h] [rbp-A8h]
  __int64 v44; // [rsp+30h] [rbp-A8h]
  __int64 v45; // [rsp+40h] [rbp-98h]
  __int64 v46; // [rsp+40h] [rbp-98h]
  __int64 v47; // [rsp+58h] [rbp-80h]
  __int64 v48; // [rsp+58h] [rbp-80h]
  unsigned int v49; // [rsp+70h] [rbp-68h]
  unsigned int v50; // [rsp+74h] [rbp-64h]
  unsigned int v51; // [rsp+78h] [rbp-60h]
  int v52; // [rsp+7Ch] [rbp-5Ch]
  PVOID v53; // [rsp+80h] [rbp-58h]
  __int64 v54; // [rsp+88h] [rbp-50h]
  __int64 v55; // [rsp+90h] [rbp-48h]
  __int64 v56; // [rsp+98h] [rbp-40h]

  v14 = a12;
  v16 = 1;
  if ( (unsigned int)a12 > 0xA )
  {
    return v16;
  }
  v21 = *a1;
  if ( (unsigned int)*a1 > 1 )
  {
    if ( v21 != 2 )
    {
      return v16;
    }
    v34 = *((_QWORD *)a1 + 1);
    v35 = EmpEvaluateNodeLink(
            *(_QWORD *)(v34 + 8),
            a2,
            a3,
            a4,
            (unsigned int)a5,
            a6,
            (unsigned int)a7,
            *(_QWORD *)(v34 + 24),
            *(_DWORD *)(v34 + 16),
            (__int64)a10,
            a11,
            (int)a12 + 1);
    if ( v35 == 1 )
    {
      return v16;
    }
    if ( *(_BYTE *)v34 == 38 )
    {
      if ( !v35 )
      {
        return 0;
      }
    }
    else if ( *(_BYTE *)v34 == 124 && v35 == 2 )
    {
      return 2;
    }
    LODWORD(v48) = a12 + 1;
    LODWORD(v46) = *(_DWORD *)(v34 + 40);
    LODWORD(v44) = a7;
    LODWORD(v41) = a5;
    v39 = EmpEvaluateNodeLink(
            *(_QWORD *)(v34 + 32),
            a2,
            a3,
            a4,
            v41,
            a6,
            v44,
            *(_QWORD *)(v34 + 48),
            v46,
            (__int64)a10,
            a11,
            v48);
    if ( v39 == 1 )
    {
      return v16;
    }
    if ( *(_BYTE *)v34 == 38 )
    {
      if ( !v35 || !v39 )
      {
        return 0;
      }
    }
    else
    {
      if ( *(_BYTE *)v34 != 124 )
      {
        return v16;
      }
      if ( !v35 && !v39 )
      {
        return 0;
      }
    }
    return 2;
  }
  v22 = *((_QWORD *)a1 + 1);
  if ( v21 )
  {
    if ( !*(_BYTE *)(v22 + 20) )
    {
      return v16;
    }
    v25 = 0LL;
    v26 = *(_DWORD *)(v22 + 44);
    v23 = *((_QWORD *)a1 + 1);
    v49 = *(_DWORD *)(v22 + 48);
    v24 = *(_DWORD *)(v22 + 40);
  }
  else
  {
    if ( !*(_QWORD *)(v22 + 16) )
    {
      return v16;
    }
    v23 = 0LL;
    v24 = *(_DWORD *)(v22 + 56);
    v25 = *((_QWORD *)a1 + 1);
    v26 = *(_DWORD *)(v22 + 60);
    v49 = *(_DWORD *)(v22 + 64);
    v14 = a12;
  }
  v50 = v26;
  v51 = v24;
  v56 = v23;
  v55 = v25;
  v52 = a1[4];
  if ( v52 )
  {
    v54 = *((_QWORD *)a1 + 3);
    if ( v54 )
    {
LABEL_23:
      v53 = 0LL;
      if ( v24 )
      {
        v36 = 8LL * v24;
        if ( !is_mul_ok(v24, 8uLL) )
        {
          return v16;
        }
        v28 = (unsigned __int64)a10;
        v27 = a11;
        if ( a10 )
        {
          v37 = (v36 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( a11 >= v37 )
          {
            v53 = a10;
            v30 = a11 - v37;
            v29 = (__int64)a10 + v37;
LABEL_26:
            Pool2 = 0LL;
            if ( !v26 )
            {
              goto LABEL_32;
            }
            if ( is_mul_ok(v26, 4uLL) )
            {
              if ( v29 )
              {
                v32 = (4LL * v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                if ( v30 >= v32 )
                {
                  Pool2 = (PVOID)v29;
                  v29 += v32;
                  v30 -= v32;
                  goto LABEL_32;
                }
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v26, 'veME');
              if ( Pool2 )
              {
LABEL_32:
                v19 = v49;
                v18 = 0LL;
                if ( v49 )
                {
                  if ( !is_mul_ok(v49, 8uLL) )
                  {
                    goto LABEL_11;
                  }
                  if ( v29 )
                  {
                    v33 = (8LL * v49 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                    if ( v30 >= v33 )
                    {
                      v18 = (PVOID)v29;
                      v29 += v33;
                      v30 -= v33;
                      goto LABEL_5;
                    }
                  }
                  v18 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v49, 'veME');
                  if ( !v18 )
                  {
LABEL_11:
                    if ( Pool2 )
                    {
                      EmpFreePool(Pool2, v28, v27);
                    }
                    goto LABEL_13;
                  }
                  v19 = v49;
                }
LABEL_5:
                if ( EmpEvaluateParseNodeMapping(
                       v54,
                       v52,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       (__int64)v53,
                       v51,
                       (__int64)Pool2,
                       v50,
                       (__int64)v18,
                       v19) )
                {
                  if ( *a1 )
                  {
                    LODWORD(v47) = a12 + 1;
                    LODWORD(v45) = 0;
                    LODWORD(v43) = v49;
                    LODWORD(v40) = v50;
                    v20 = EmpEvaluateNodeLink(
                            *(_QWORD *)(v56 + 96),
                            (_DWORD)v53,
                            v51,
                            (_DWORD)Pool2,
                            v40,
                            (__int64)v18,
                            v43,
                            0LL,
                            v45,
                            v29,
                            v30,
                            v47);
                  }
                  else
                  {
                    LODWORD(v42) = v50;
                    v20 = guard_dispatch_icall_no_overrides(
                            (__int64)v18,
                            v49,
                            v53,
                            v51,
                            Pool2,
                            v42,
                            *(_QWORD *)(v55 + 32));
                  }
                  v16 = v20;
                }
                if ( v18 )
                {
                  EmpFreePool(v18, v28, v27);
                }
                goto LABEL_11;
              }
            }
LABEL_13:
            if ( v53 )
            {
              EmpFreePool(v53, v28, v27);
            }
            return v16;
          }
        }
        v53 = ExAllocatePool2(POOL_FLAG_PAGED, v36, 'veME');
        if ( !v53 )
        {
          return v16;
        }
      }
      else
      {
        v27 = a11;
        v28 = (unsigned __int64)a10;
      }
      v29 = v28;
      v30 = v27;
      goto LABEL_26;
    }
  }
  v54 = a8;
  if ( a8 )
  {
    v52 = a9;
    goto LABEL_23;
  }
  if ( v21 )
  {
    return (unsigned int)EmpEvaluateNodeLink(
                           *(_QWORD *)(v23 + 96),
                           a2,
                           a3,
                           a4,
                           (unsigned int)a5,
                           a6,
                           (unsigned int)a7,
                           0LL,
                           0LL,
                           (__int64)a10,
                           a11,
                           v14 + 1);
  }
  else
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(a6, (unsigned int)a7, a2, a3, a4, a5, *(_QWORD *)(v25 + 32));
  }
}
