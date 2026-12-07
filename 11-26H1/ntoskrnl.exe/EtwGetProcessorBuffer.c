/*
 * XREFs of EtwGetProcessorBuffer
 * Callers:
 *     KiSaveCurrentEtwTraceBuffer
 * Callees:
 *     KeGetPrcb
 */

__int64 __fastcall EtwGetProcessorBuffer(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r10
  __int64 v6; // rdx
  unsigned int v7; // edx
  _QWORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int *v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // eax

  v4 = a2;
  if ( (unsigned __int8)EtwpBootPhase <= 1u )
  {
    return 3221225473LL;
  }
  if ( a1 >= *(_DWORD *)(EtwpHostSiloState + 16) )
  {
    return (unsigned int)-1073741816;
  }
  _mm_lfence();
  v6 = *(_QWORD *)(*(_QWORD *)(EtwpHostSiloState + 712) + 8LL * a1);
  if ( (v6 & 1) != 0 )
  {
    return (unsigned int)-1073741816;
  }
  else if ( *(_DWORD *)(v6 + 300) == 1 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( (*(_DWORD *)(v6 + 12) & 0x10000000) != 0 )
    {
      v8 = (_QWORD *)(v6 + 128);
    }
    else
    {
      v9 = *(_QWORD *)(v6 + 1360);
      v10 = a1;
      if ( v9 == EtwpHostSiloState )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(KeGetPrcb(v4) + 35944) + 320LL);
      }
      else
      {
        v11 = *(_QWORD *)((v4 << 6) + *(_QWORD *)(v9 + 4416));
      }
      v8 = (_QWORD *)(v11 + 8 * v10);
    }
    v12 = (unsigned int *)(*v8 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v12 )
    {
      v13 = *v12;
      v7 = 0;
      v14 = v12[2];
      *(_QWORD *)a3 = v12;
      *(_DWORD *)(a3 + 8) = v13;
      if ( v14 <= v13 )
      {
        v15 = v12[2];
      }
      else
      {
        v15 = v12[1];
      }
      *(_DWORD *)(a3 + 12) = v15;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return v7;
}
