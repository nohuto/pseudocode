/*
 * XREFs of GetPackageApplicationPropertyString @ 0x18006E530
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageApplicationProperty @ 0x18006E5A0 (GetPackageApplicationProperty.c)
 */

__int64 __fastcall GetPackageApplicationPropertyString(
        ReservedForLocalUse *a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4)
{
  unsigned int v5; // eax
  int v6; // r8d
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h]

  if ( !a1 )
    return 87LL;
  if ( !a3 )
    return 87LL;
  v5 = *a3;
  if ( *a3 )
  {
    if ( !a4 )
      return 87LL;
  }
  if ( v5 > 0x7FFFFFFF )
    return 87LL;
  if ( a2 > 0x10 )
    return 87LL;
  v6 = 87422;
  if ( !_bittest(&v6, a2) )
    return 87LL;
  v8 = 2 * v5;
  result = GetPackageApplicationProperty(a1);
  *a3 = v8 >> 1;
  return result;
}
