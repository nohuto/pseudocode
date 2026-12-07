/*
 * XREFs of MiGetOptimalEngineMix
 * Callers:
 *     MiCreatePageChainsForNode
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

__int64 __fastcall MiGetOptimalEngineMix(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  unsigned int v4; // r15d
  int v6; // ebx
  __int64 v7; // r12
  __int64 v8; // rdi
  LONG *v9; // rcx
  KIRQL v10; // r14
  int i; // edx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15; // r10d
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  int j; // ebx
  __int64 v21; // r9
  unsigned __int64 v22; // r11
  unsigned int v23; // r9d
  LONG *v24; // rcx
  __int16 v26; // [rsp+78h] [rbp+10h]

  v4 = 0;
  *(_QWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  v26 = 0;
  v6 = (a3 & 2) != 0;
  v7 = 384LL * a2;
  v8 = *(_QWORD *)(v7 + qword_140E2DA78 + 376);
  v9 = (LONG *)(v8 + 64);
  if ( KeGetCurrentIrql() == 2 )
  {
    v10 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v9);
  }
  else
  {
    v10 = ExAcquireSpinLockShared(v9);
  }
  for ( i = v6; i < 3; ++i )
  {
    if ( *(_BYTE *)(v8 + 168LL * i + 135) == 3 )
    {
      *((_BYTE *)&v26 + (i != 0)) = 1;
    }
  }
  while ( 1 )
  {
    if ( v6 >= 3 )
    {
      goto LABEL_38;
    }
    v12 = 168LL * v6;
    v13 = *(unsigned int *)(*(_QWORD *)(v7 + qword_140E2DA78 + 376) + v12 + 172);
    if ( (_DWORD)v13 )
    {
      break;
    }
    ++v6;
  }
  *(_DWORD *)(a4 + 4LL * v6) = v13;
  v4 = v13;
  v14 = *(_QWORD *)(v12 + v8 + 152) * v13;
  if ( !(_BYTE)v26 || v6 || v14 < *(_QWORD *)(v8 + 592) )
  {
    if ( !HIBYTE(v26) )
    {
      v15 = 1;
      v16 = -1LL;
LABEL_25:
      for ( j = v6 + 1; ; ++j )
      {
        if ( j >= 3 )
        {
          goto LABEL_38;
        }
        v21 = 168LL * j;
        v22 = *(_QWORD *)(v8 + v21 + 152);
        if ( v15 || v16 >= v22 )
        {
          v23 = *(_DWORD *)(v21 + *(_QWORD *)(v7 + qword_140E2DA78 + 376) + 172);
          if ( v23 )
          {
            if ( v15 )
            {
              v23 = 1;
            }
            else
            {
              if ( v23 > (unsigned int)(v16 / v22) )
              {
                if ( !(unsigned int)(v16 / v22) )
                {
                  continue;
                }
                v23 = v16 / v22;
              }
              v16 -= v22 * v23;
            }
            v4 += v23;
            *(_DWORD *)(a4 + 4LL * j) = v23;
            if ( v15 )
            {
              goto LABEL_38;
            }
          }
        }
      }
    }
    v17 = *(_QWORD *)(v8 + 600);
    v18 = *(_QWORD *)(v8 + 592);
    if ( v17 < v18 )
    {
      v19 = v18 - v14;
      if ( v6 )
      {
        v19 = *(_QWORD *)(v8 + 592);
      }
      if ( v19 > v17 )
      {
        v19 = *(_QWORD *)(v8 + 600);
      }
      v16 = v19;
    }
    else
    {
      if ( v17 <= v14 )
      {
        goto LABEL_38;
      }
      v16 = v17 - v14;
    }
    v15 = 0;
    if ( v16 )
    {
      goto LABEL_25;
    }
  }
LABEL_38:
  v24 = (LONG *)(v8 + 64);
  if ( v10 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v24);
  }
  else
  {
    ExReleaseSpinLockShared(v24, v10);
  }
  return v4;
}
