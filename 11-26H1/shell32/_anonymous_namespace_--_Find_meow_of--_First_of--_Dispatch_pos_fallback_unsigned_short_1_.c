/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_fallback_unsigned_short_1_ @ 0x1802A88C4
 * Callers:
 *     __std_find_first_not_of_trivial_pos_2 @ 0x1802AA008 (__std_find_first_not_of_trivial_pos_2.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_fallback_unsigned_short_1_(
        char *a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4)
{
  _WORD *v8; // r9
  _WORD *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v13; // rcx
  char *v14; // rdx
  _WORD *v15; // rax
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  memset_0(v16, 0, sizeof(v16));
  v8 = a3;
  v9 = &a3[a4];
  if ( 2 * a4 )
  {
    while ( *v8 < 0x100u )
    {
      v10 = (unsigned __int16)*v8++;
      v16[v10] = 1;
      if ( v8 == v9 )
        goto LABEL_4;
    }
    v13 = a1;
    v14 = &a1[2 * a2];
    if ( 2 * a2 )
    {
      do
      {
        v15 = a3;
        while ( *(_WORD *)v13 != *v15 )
        {
          if ( ++v15 == v9 )
            goto LABEL_16;
        }
        v13 += 2;
      }
      while ( v13 != v14 );
    }
LABEL_16:
    if ( v13 != v14 )
      return (unsigned __int64)(v13 - a1) >> 1;
    return -1LL;
  }
LABEL_4:
  v11 = 0LL;
  if ( !a2 )
    return -1LL;
  while ( *(_WORD *)&a1[2 * v11] < 0x100u && v16[*(unsigned __int16 *)&a1[2 * v11]] )
  {
    if ( ++v11 == a2 )
      return -1LL;
  }
  return v11;
}
