/*
 * XREFs of BgkDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     BgkDisplayStringEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

char __fastcall BgkDisplayString(_BYTE *a1)
{
  __int64 v3; // rbx
  _WORD *Pool2; // rsi
  __int64 i; // r8
  bool v6; // bl

  if ( !a1 )
  {
    return 0;
  }
  if ( !*a1 )
  {
    return 1;
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (unsigned int)(v3 + 1), 'KIGB');
  if ( !Pool2 )
  {
    return 0;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
  {
    Pool2[i] = (char)a1[i];
  }
  Pool2[i] = 0;
  v6 = BgkDisplayStringEx(Pool2);
  ExFreePoolWithTag(Pool2, 'KIGB');
  return v6;
}
