/*
 * XREFs of Amd64InitializeCacheStatus
 * Callers:
 *     Amd64InitializeUncoreProfiling
 * Callees:
 *     Amd64FreeCounter
 *     Amd64InitializeUncoreStatus
 *     HalpInterruptGetIdentifiers
 */

__int64 __fastcall Amd64InitializeCacheStatus(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rdi
  int v12; // r8d
  int v13; // r8d
  char v24; // bl
  unsigned int v25; // edx
  unsigned int v26; // eax
  __int64 v27; // rbx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rax
  unsigned int v33; // [rsp+50h] [rbp+20h] BYREF
  int v34; // [rsp+58h] [rbp+28h]

  LODWORD(a4) = KeGetPcr()->Prcb.Number;
  v33 = 0;
  v4 = (unsigned int)a4;
  result = KiProcessorBlock[a4];
  v6 = *(_QWORD *)(result + 88);
  if ( !*(_DWORD *)(v6 + 76) )
  {
    return result;
  }
  if ( KeGetCurrentPrcb()->CpuType == 22 )
  {
    _RAX = 2147483678LL;
    __asm { cpuid }
    v12 = (unsigned __int8)_RCX;
  }
  else
  {
    v13 = 0;
    do
    {
      _RAX = 2147483677LL;
      ++v13;
      __asm { cpuid }
    }
    while ( (_RAX & 0xF) != 0 );
    _RAX = 2147483677LL;
    v34 = 0;
    __asm { cpuid }
    v24 = 0;
    _BitScanReverse((unsigned int *)&_RCX, (2 * (((unsigned int)_RAX >> 14) & 0xFFF)) | 1);
    LODWORD(_RCX) = (unsigned __int8)(1 << _RCX);
    v25 = (unsigned int)_RCX >> 1;
    if ( (unsigned __int8)_RCX >= 2u )
    {
      do
      {
        v26 = v25;
        ++v24;
        v25 >>= 1;
      }
      while ( v26 >= 2 );
    }
    result = HalpInterruptGetIdentifiers(a4, &v33, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = v33 >> v24;
  }
  result = (__int64)Amd64InitializeUncoreStatus(2LL, (__int64 **)&Amd64CacheStatusHead, v12, *(_DWORD *)(v6 + 76));
  v27 = 0LL;
  *(_QWORD *)(v6 + 88) = *(_QWORD *)(result + 24);
  if ( *(_DWORD *)(v6 + 76) )
  {
    while ( 1 )
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 48 * v27 + 28) = 101;
      v28 = 0;
      if ( *(_DWORD *)(v6 + 72) == 1 )
      {
        goto LABEL_20;
      }
      if ( *(_DWORD *)(v6 + 72) == 100 )
      {
        goto LABEL_17;
      }
      if ( *(_DWORD *)(v6 + 72) == 101 )
      {
        break;
      }
LABEL_23:
      __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v27 + v28)), 0LL);
      result = Amd64FreeCounter(v27, *(_DWORD *)(v6 + 72));
      v27 = (unsigned int)(v27 + 1);
      if ( (unsigned int)v27 >= *(_DWORD *)(v6 + 76) )
      {
        return result;
      }
    }
    v29 = *(_QWORD *)(KiProcessorBlock[v4] + 88);
    if ( v29 == -48 )
    {
      v28 = 0;
    }
    else
    {
      v28 = *(_DWORD *)(v29 + 52);
    }
LABEL_17:
    v30 = *(_QWORD *)(KiProcessorBlock[v4] + 88);
    v31 = v30 + 24;
    if ( v30 != -24 )
    {
      v31 = *(_DWORD *)(v30 + 28);
    }
    v28 += v31;
LABEL_20:
    v32 = *(_QWORD *)(KiProcessorBlock[v4] + 88);
    if ( v32 )
    {
      LODWORD(v32) = *(_DWORD *)(v32 + 4);
    }
    v28 += v32;
    goto LABEL_23;
  }
  return result;
}
