/*
 * XREFs of PopFxVerifyDependencies
 * Callers:
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PopFxVerifyDependencies(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *Pool2; // r11
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int64 i; // r10
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // edi
  __int64 v15; // r14
  unsigned int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned int v19; // edi
  __int64 j; // rcx
  __int64 v21; // r8
  int v22; // r9d
  __int64 v23; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a3, 'MXFP');
  if ( Pool2 )
  {
    v8 = 0;
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      if ( !*(_DWORD *)(a1 + 12 * i) )
      {
        v10 = v8++;
        Pool2[v10] = i;
        while ( v8 )
        {
          v11 = v8 - 1;
          v12 = (unsigned int)Pool2[v11];
          if ( (unsigned int)v12 >= a3 )
          {
            goto LABEL_26;
          }
          v13 = 3 * v12;
          v14 = *(_DWORD *)(a1 + 12 * v12);
          if ( v14 == 2 )
          {
            goto LABEL_26;
          }
          _mm_lfence();
          v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 872) + 8 * v12) + 176LL);
          _mm_lfence();
          if ( v14 == 1 )
          {
            *(_DWORD *)(a1 + 12 * v12) = 2;
            v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 872) + 8LL * (unsigned int)v12) + 172LL);
            if ( v16 )
            {
              v17 = 0LL;
              do
              {
                v18 = *(_DWORD *)(a1 + 12LL * *(unsigned int *)(v15 + 8 * v17) + 4);
                if ( v18 > *(_DWORD *)(a1 + 4 * v13 + 4) )
                {
                  *(_DWORD *)(a1 + 4 * v13 + 4) = v18;
                }
                v17 = (unsigned int)(v17 + 1);
              }
              while ( (unsigned int)v17 < v16 );
              if ( ++*(_DWORD *)(a1 + 4 * v13 + 4) > 4u )
              {
LABEL_26:
                v7 = -1073741811;
                goto LABEL_28;
              }
            }
            v8 = v11;
          }
          else
          {
            *(_DWORD *)(a1 + 12 * v12) = 1;
            v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 872) + 8LL * (unsigned int)v12) + 172LL);
            for ( j = 0LL; (unsigned int)j < v19; j = (unsigned int)(j + 1) )
            {
              v21 = *(unsigned int *)(v15 + 8 * j);
              v22 = *(_DWORD *)(a1 + 12 * v21);
              if ( v22 == 1 )
              {
                goto LABEL_26;
              }
              if ( !v22 )
              {
                if ( v8 >= a3 )
                {
                  goto LABEL_26;
                }
                v23 = v8++;
                Pool2[v23] = v21;
              }
            }
          }
        }
      }
    }
    v7 = 0;
LABEL_28:
    ExFreePoolWithTag(Pool2, 'MXFP');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
