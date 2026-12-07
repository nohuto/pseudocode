/*
 * XREFs of MiQuantifyThreadWork
 * Callers:
 *     MiInitializeThreadGroup
 * Callees:
 *     MiComputeSoloZeroingTime
 */

unsigned __int64 __fastcall MiQuantifyThreadWork(__int64 a1)
{
  unsigned __int64 result; // rax
  int v3; // edx
  __int64 i; // rcx

  result = MiComputeSoloZeroingTime(a1);
  if ( result <= 0x1388 )
  {
    v3 = 0;
    for ( i = 0LL; i != 3; ++i )
    {
      result = 32 * i;
      if ( v3 )
      {
        *(_DWORD *)(a1 + result + 400) = 0;
      }
      else if ( *(_DWORD *)(a1 + result + 400) )
      {
        *(_DWORD *)(a1 + result + 400) = 1;
        v3 = 1;
      }
    }
  }
  return result;
}
