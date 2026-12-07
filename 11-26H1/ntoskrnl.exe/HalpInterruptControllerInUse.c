/*
 * XREFs of HalpInterruptControllerInUse
 * Callers:
 *     HalpInterruptReinitialize
 * Callees:
 *     <none>
 */

char __fastcall HalpInterruptControllerInUse(__int64 a1)
{
  __int64 *v1; // rdx
  unsigned int i; // r8d

  v1 = *(__int64 **)(a1 + 264);
LABEL_2:
  if ( v1 == (__int64 *)(a1 + 264) )
  {
    return 0;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)v1 + 6) - *((_DWORD *)v1 + 5) )
    {
      v1 = (__int64 *)*v1;
      goto LABEL_2;
    }
    if ( (*(_DWORD *)(v1[5] + 56LL * i + 12) & 0x10) != 0 )
    {
      break;
    }
  }
  return 1;
}
