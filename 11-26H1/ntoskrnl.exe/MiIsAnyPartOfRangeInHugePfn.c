/*
 * XREFs of MiIsAnyPartOfRangeInHugePfn
 * Callers:
 *     MiAcquireAddMemoryResources
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsAnyPartOfRangeInHugePfn(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rdx
  __int64 *v8; // r11
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 *i; // rcx
  __int64 v12; // rdx

  if ( !qword_140E2EFB8 )
  {
    return 0LL;
  }
  v2 = a1 >> 18;
  if ( a1 >> 18 >= 0x400000 )
  {
    return 0LL;
  }
  v3 = (a1 + a2 - 1) >> 18;
  if ( v3 >= 0x400000 )
  {
    v3 = 0x3FFFFFLL;
  }
  v4 = v2 & 0x3FFFFF;
  if ( (v2 & 0x3FFFFF) >= qword_140E2EFB0 )
  {
    return 1LL;
  }
  v5 = v3 - v4;
  v6 = v3 - v4 + 1;
  if ( v6 <= 1 )
  {
    return v5 || _bittest64((const signed __int64 *)(qword_140E2EFB8 + 8 * (v4 >> 6)), (a1 >> 18) & 0x3F);
  }
  if ( qword_140E2EFB0 - v4 < v6 )
  {
    return 1LL;
  }
  v8 = (__int64 *)(qword_140E2EFB8 + 8 * (v4 >> 6));
  v9 = *v8;
  v10 = qword_140E2EFB8 + 8 * (v3 >> 6);
  if ( v8 == (__int64 *)v10 )
  {
    return ((0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)v5) << v2) & v9) != 0;
  }
  if ( ((-1LL << v2) & v9) != 0 )
  {
    return 1LL;
  }
  for ( i = v8 + 1; ; ++i )
  {
    v12 = *i;
    if ( i == (__int64 *)v10 )
    {
      break;
    }
    if ( v12 )
    {
      return 1LL;
    }
  }
  return ((0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v3) & v12) != 0;
}
