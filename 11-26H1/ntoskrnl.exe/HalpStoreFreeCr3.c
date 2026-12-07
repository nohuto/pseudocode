/*
 * XREFs of HalpStoreFreeCr3
 * Callers:
 *     HalpUpdateTiledCR3Mapping
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpStoreFreeCr3(__int64 a1)
{
  __int64 i; // rdx
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < 0x10; i = (unsigned int)(i + 1) )
  {
    if ( !HiberFreeCR3Pages[i] )
    {
      HiberFreeCR3Pages[i] = a1;
      return 0LL;
    }
  }
  result = 0LL;
  if ( (_DWORD)i == 16 )
  {
    return 3221225626LL;
  }
  return result;
}
