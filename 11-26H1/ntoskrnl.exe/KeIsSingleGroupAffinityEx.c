/*
 * XREFs of KeIsSingleGroupAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeIsSingleGroupAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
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
  while ( 1 )
  {
    if ( v3 >= *a1 )
    {
      return *v2 != 32;
    }
    if ( *(_QWORD *)&a1[4 * v3 + 4] )
    {
      break;
    }
LABEL_6:
    ++v3;
  }
  if ( *v2 == 32 )
  {
    *v2 = v3;
    goto LABEL_6;
  }
  return 0LL;
}
