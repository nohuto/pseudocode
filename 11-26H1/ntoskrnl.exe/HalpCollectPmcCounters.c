/*
 * XREFs of HalpCollectPmcCounters
 * Callers:
 *     <none>
 * Callees:
 *     HalpDisableInterrupts
 */

char __fastcall HalpCollectPmcCounters(void *a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11
  char v6; // r10
  _QWORD *v7; // rbx
  _QWORD *v8; // r8
  char v9; // di
  __int64 v10; // r11
  int v11; // ecx
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // r9
  int v17; // ecx
  int v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // r10

  if ( !a1 )
  {
    LODWORD(v1) = KeGetPcr()->Prcb.Number;
    v7 = (_QWORD *)(HalpCounterSetInfo + 24 * v1);
    LOBYTE(v2) = HalpDisableInterrupts();
    v8 = (_QWORD *)*v7;
    v9 = v2;
    if ( (_QWORD *)*v7 == v7 )
    {
LABEL_8:
      if ( !v9 )
      {
        return v2;
      }
      goto LABEL_5;
    }
    while ( 1 )
    {
      v10 = 0LL;
      if ( *((_DWORD *)v8 + 5) )
      {
        break;
      }
LABEL_42:
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
      {
        goto LABEL_8;
      }
    }
    while ( 1 )
    {
      v16 = 5 * v10;
      v17 = HIDWORD(v8[5 * v10 + 5]);
      if ( !v17 )
      {
        break;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
        {
          break;
        }
        v2 = __readmsr(v8[5 * v10 + 6]);
        v19 = v2;
      }
      else
      {
        v2 = __readpmc(v8[5 * v10 + 6]);
        v19 = v2;
      }
LABEL_35:
      v20 = HIDWORD(v8[5 * v10 + 7]);
      if ( v20 == 64 )
      {
        v8[5 * v10 + 4] = v19;
      }
      else
      {
        if ( v20 < 0x40 )
        {
          v21 = (1LL << v20) - 1;
        }
        else
        {
          v21 = -1LL;
        }
        v2 = v21 & (v19 - v8[5 * v10 + 3]);
        v8[5 * v10 + 4] += v2;
      }
      v10 = (unsigned int)(v10 + 1);
      v8[v16 + 3] = v19;
      if ( (unsigned int)v10 >= *((_DWORD *)v8 + 5) )
      {
        goto LABEL_42;
      }
    }
    v19 = 0LL;
    goto LABEL_35;
  }
  v2 = (unsigned __int64)&HalpSampleProfilingCounters;
  if ( a1 == &HalpSampleProfilingCounters )
  {
    return v2;
  }
  LOBYTE(v2) = HalpDisableInterrupts();
  v5 = 0LL;
  v6 = v2;
  if ( *(_DWORD *)(v3 + 20) )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v3 + 40 * v5 + 44);
      if ( !v11 )
      {
        break;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          break;
        }
        v2 = __readmsr(*(_DWORD *)(v3 + 40 * v5 + 48));
        v13 = v2;
      }
      else
      {
        v2 = __readpmc(*(_DWORD *)(v3 + 40 * v5 + 48));
        v13 = v2;
      }
LABEL_19:
      v14 = *(_DWORD *)(v3 + 40 * v5 + 60);
      if ( v14 == 64 )
      {
        *(_QWORD *)(v3 + 40 * v5 + 32) = v13;
      }
      else
      {
        if ( v14 < 0x40 )
        {
          v15 = (1LL << v14) - 1;
        }
        else
        {
          v15 = -1LL;
        }
        v2 = v15 & (v13 - *(_QWORD *)(v3 + 40 * v5 + 24));
        *(_QWORD *)(v3 + 40 * v5 + 32) += v2;
      }
      *(_QWORD *)(v3 + 40 * v5 + 24) = v13;
      if ( v4 )
      {
        v2 = *(_QWORD *)(v3 + 40 * v5 + 32);
        *(_QWORD *)(v4 + 8 * v5) = v2;
      }
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *(_DWORD *)(v3 + 20) )
      {
        goto LABEL_4;
      }
    }
    v13 = 0LL;
    goto LABEL_19;
  }
LABEL_4:
  if ( v6 )
  {
LABEL_5:
    _enable();
  }
  return v2;
}
