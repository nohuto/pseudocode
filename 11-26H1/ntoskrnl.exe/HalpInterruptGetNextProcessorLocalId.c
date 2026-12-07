/*
 * XREFs of HalpInterruptGetNextProcessorLocalId
 * Callers:
 *     HalpInterruptStartProcessor
 * Callees:
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalpInterruptGetNextProcessorLocalId(char a1, _DWORD *a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned int MaximumRegisteredProcessorCount; // eax
  unsigned int v7; // r10d
  unsigned int i; // edx
  __int64 result; // rax
  unsigned int j; // edx
  int v11; // eax
  unsigned int k; // ecx
  __int64 v13; // rdx
  unsigned int m; // edx
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int128 v17; // xmm0

  v4 = 0LL;
  v5 = 0LL;
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
  v7 = MaximumRegisteredProcessorCount;
  if ( (a1 & 1) != 0 )
  {
    for ( i = 0; i < MaximumRegisteredProcessorCount; ++i )
    {
      v5 = HalpInterruptDynamicProcessorState + ((unsigned __int64)i << 6);
      if ( !*(_BYTE *)(v5 + 12) )
      {
        break;
      }
      if ( *(_DWORD *)v5 == *a2 )
      {
        v4 = HalpInterruptDynamicProcessorState + ((unsigned __int64)i << 6);
      }
    }
  }
  if ( *a2 == -1 )
  {
    if ( (a1 & 1) != 0 )
    {
      return 3221225485LL;
    }
    else
    {
      for ( j = 0; j < (unsigned int)HalpInterruptProcessorCount; ++j )
      {
        v5 = HalpInterruptProcessorState + ((unsigned __int64)j << 6);
        if ( !*(_BYTE *)(v5 + 12) && !*(_BYTE *)(v5 + 56) )
        {
          break;
        }
      }
      if ( j == (_DWORD)HalpInterruptProcessorCount )
      {
        return 3221226021LL;
      }
      else
      {
        v11 = *(_DWORD *)v5;
        *(_BYTE *)(v5 + 12) = 1;
        *a2 = v11;
        return 0LL;
      }
    }
  }
  else
  {
    result = 3221226021LL;
    for ( k = 0; ; ++k )
    {
      v13 = (unsigned int)HalpInterruptProcessorCount;
      if ( k >= (unsigned int)HalpInterruptProcessorCount )
      {
        break;
      }
      v5 = HalpInterruptProcessorState + ((unsigned __int64)k << 6);
      if ( *(_DWORD *)v5 == *a2 )
      {
        if ( *(_BYTE *)(v5 + 12) )
        {
          return 3221227272LL;
        }
        *(_BYTE *)(v5 + 12) = 1;
        result = 0LL;
        break;
      }
    }
    if ( (a1 & 2) != 0 )
    {
      return 0LL;
    }
    if ( (_DWORD)result == -1073741275 )
    {
      if ( (a1 & 1) == 0 )
      {
        return result;
      }
      v5 = HalpInterruptProcessorState + (v13 << 6);
      *(_BYTE *)(v5 + 12) = 1;
      *(_DWORD *)v5 = *a2;
      *(_DWORD *)(v5 + 8) = *a2;
      if ( v4 )
      {
        *(_DWORD *)(v5 + 8) = *(_DWORD *)(v4 + 8);
      }
      LODWORD(HalpInterruptProcessorCount) = v13 + 1;
      result = 0LL;
    }
    else if ( (a1 & 1) == 0 )
    {
      return result;
    }
    if ( !v4 )
    {
      for ( m = 0; m < v7; ++m )
      {
        v15 = HalpInterruptDynamicProcessorState;
        v16 = (unsigned __int64)m << 6;
        if ( !*(_BYTE *)(v16 + HalpInterruptDynamicProcessorState + 12) )
        {
          v17 = *(_OWORD *)v5;
          ++HalpInterruptDynamicProcessorCount;
          *(_OWORD *)(v16 + HalpInterruptDynamicProcessorState) = v17;
          *(_OWORD *)(v16 + v15 + 16) = *(_OWORD *)(v5 + 16);
          *(_OWORD *)(v16 + v15 + 32) = *(_OWORD *)(v5 + 32);
          *(_OWORD *)(v16 + v15 + 48) = *(_OWORD *)(v5 + 48);
          return result;
        }
      }
    }
  }
  return result;
}
