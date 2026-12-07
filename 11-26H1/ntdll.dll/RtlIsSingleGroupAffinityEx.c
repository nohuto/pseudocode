/*
 * XREFs of RtlIsSingleGroupAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlIsSingleGroupAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v3; // dx
  __int16 v5; // [rsp+0h] [rbp-18h] BYREF

  v2 = (unsigned __int16 *)&v5;
  v5 = 0;
  if ( a2 )
  {
    v2 = a2;
  }
  v3 = 0;
  *v2 = 32;
  while ( v3 < *a1 )
  {
    if ( *(_QWORD *)&a1[4 * v3 + 4] )
    {
      if ( *v2 != 32 )
      {
        return 0LL;
      }
      *v2 = v3;
    }
    ++v3;
  }
  return *v2 != 32;
}
