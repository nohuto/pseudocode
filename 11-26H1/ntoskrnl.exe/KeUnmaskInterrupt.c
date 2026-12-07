/*
 * XREFs of KeUnmaskInterrupt
 * Callers:
 *     IopUnmaskInterrupt
 * Callees:
 *     KiIsInterruptTypeSecondary
 *     KiUnmaskInterruptInternal
 *     KiUnmaskSecondaryInterruptInternal
 */

__int64 __fastcall KeUnmaskInterrupt(__int64 a1, unsigned __int8 a2, _DWORD *a3)
{
  __int64 v6; // rcx
  char IsInterruptTypeSecondary; // r8
  unsigned __int8 i; // r9
  __int64 v9; // rdx
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 result; // rax

  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary(a3);
  for ( i = 0; i < a2; ++i )
  {
    v9 = *(_QWORD *)(a1 + 8LL * i);
    _m_prefetchw((const void *)(v9 + 104));
    v6 = *(_DWORD *)(v9 + 104) & 0xFFFFFFFE;
    if ( (_InterlockedAnd((volatile signed __int32 *)(v9 + 104), 0xFFFFFFFE) & 1) == 0 )
    {
      v12 = 295;
      goto LABEL_9;
    }
  }
  if ( a3[2] )
  {
    return 0LL;
  }
  v10 = a3[16];
  if ( IsInterruptTypeSecondary )
  {
    v11 = KiUnmaskSecondaryInterruptInternal(*(_DWORD *)(*(_QWORD *)a1 + 88LL), v10);
  }
  else
  {
    v11 = KiUnmaskInterruptInternal(v6, v10);
  }
  v12 = v11;
LABEL_9:
  result = 0LL;
  if ( v12 != 296 )
  {
    return v12;
  }
  return result;
}
