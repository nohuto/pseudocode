/*
 * XREFs of RtlpLookupFunctionEntryForStackWalks
 * Callers:
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ?FindFnEnt@CDirectFnEnt@@QEAA_N_K@Z
 *     PspGetSetContextInternal
 *     RtlpWalkFrameChain
 * Callees:
 *     ProbeForRead
 *     RtlpLookupUserFunctionTable
 *     RtlpxLookupFunctionTable
 *     RtlReadULongFromUser
 */

unsigned int *__fastcall RtlpLookupFunctionEntryForStackWalks(const void *a1, __int64 a2)
{
  unsigned __int64 *v4; // r12
  unsigned __int64 v5; // rcx
  char *v6; // rax
  char *v7; // r10
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  char *v10; // rbx
  unsigned __int64 v11; // rdi
  char *v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned int ULongFromUser; // eax
  int v15; // edx
  int v16; // r8d
  int v17; // r9d

  v4 = (unsigned __int64 *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 8);
  if ( (unsigned __int64)a1 >= v5 && (unsigned __int64)a1 < v5 + *(unsigned int *)(a2 + 16) )
  {
    v7 = *(char **)a2;
    goto LABEL_5;
  }
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v6 = (char *)RtlpLookupUserFunctionTable(a1, a2);
LABEL_4:
    v7 = v6;
    goto LABEL_5;
  }
  if ( (unsigned __int64)a1 < *((_QWORD *)&xmmword_141200030 + 1)
    || (unsigned __int64)a1 >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    v6 = (char *)RtlpxLookupFunctionTable(a1, a2);
    goto LABEL_4;
  }
  *(_QWORD *)a2 = xmmword_141200030;
  v7 = (char *)xmmword_141200030;
  *v4 = *((_QWORD *)&xmmword_141200030 + 1);
  *(_QWORD *)(a2 + 16) = qword_141200040;
LABEL_5:
  if ( !v7 )
  {
    if ( HvlpHypercallCodeVa )
    {
      if ( v4 )
      {
        *v4 = (unsigned __int64)HvlpHypercallCodeVa;
      }
      if ( (unsigned __int64)a1 >= *v4 && (unsigned __int64)a1 < *v4 + 4096 )
      {
        *(_DWORD *)(a2 + 16) = 4096;
        return 0LL;
      }
    }
LABEL_38:
    *(_DWORD *)(a2 + 16) = 0;
    *v4 = 0LL;
    return 0LL;
  }
  v8 = *(_DWORD *)(a2 + 20);
  if ( !v8 )
  {
    goto LABEL_38;
  }
  v9 = v8 / 0xC;
  if ( v8 != 12 * (v8 / 0xC) )
  {
    goto LABEL_38;
  }
  v10 = 0LL;
  if ( v9 )
  {
    v11 = (unsigned __int64)a1 - *v4;
    v12 = &v7[12 * v9 - 12];
    if ( v11 < *(unsigned int *)v12 )
    {
      v15 = 0;
      v16 = v9 - 2;
      while ( v16 >= v15 )
      {
        v17 = (v15 + v16) >> 1;
        v12 = &v7[12 * v17];
        if ( v11 < *(unsigned int *)v12 )
        {
          v16 = v17 - 1;
        }
        else
        {
          if ( v11 < *((unsigned int *)v12 + 3) )
          {
            break;
          }
          v15 = v17 + 1;
        }
      }
    }
    if ( v11 >= *(unsigned int *)v12 && v11 < *((unsigned int *)v12 + 1) )
    {
      v10 = v12;
    }
  }
  if ( v10 )
  {
    v13 = *v4;
    if ( *v4 < 0x7FFFFFFF0000LL )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)v10 + 2);
    }
    else
    {
      ULongFromUser = *((_DWORD *)v10 + 2);
    }
    if ( (ULongFromUser & 1) != 0 )
    {
      v10 = (char *)(v13 + ULongFromUser - 1LL);
      if ( v13 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead((volatile void *)(v13 + ULongFromUser - 1LL), 1uLL, 4u);
      }
    }
  }
  return (unsigned int *)v10;
}
