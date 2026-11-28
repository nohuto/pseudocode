/*
 * XREFs of _anonymous_namespace_::details::GetDialogFont @ 0x180312654
 * Callers:
 *     _anonymous_namespace_::ScaleDialogTemplate @ 0x180315694 (_anonymous_namespace_--ScaleDialogTemplate.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_0 @ 0x1803BF9E0 (_anonymous_namespace_--ScaleDialogTemplate_0.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_1 @ 0x1803C3E64 (_anonymous_namespace_--ScaleDialogTemplate_1.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_2 @ 0x1803C9330 (_anonymous_namespace_--ScaleDialogTemplate_2.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_3 @ 0x180483818 (_anonymous_namespace_--ScaleDialogTemplate_3.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_4 @ 0x1804BA7B0 (_anonymous_namespace_--ScaleDialogTemplate_4.c)
 * Callees:
 *     <none>
 */

char *__fastcall anonymous_namespace_::details::GetDialogFont(__int64 a1)
{
  __int64 v2; // rcx
  _WORD *v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int16 v6; // ax
  __int64 v7; // rax
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // r8
  _WORD *v11; // rcx

  if ( !a1 )
    return 0LL;
  v2 = a1 + 8LL * (*(_WORD *)(a1 + 2) == 0xFFFF) + 18;
  if ( *(_WORD *)v2 == 0xFFFF )
  {
    v3 = (_WORD *)(v2 + 4);
    v4 = v2 + 8;
    v5 = v2 + 12;
  }
  else
  {
    if ( *(_WORD *)v2 == 255 )
    {
      v2 += 4LL;
    }
    else
    {
      do
      {
        v6 = *(_WORD *)v2;
        v2 += 2LL;
      }
      while ( v6 );
    }
    v7 = v2 & 1;
    v4 = v2 + (v7 | 4);
    v3 = (_WORD *)(v7 + v2);
    v5 = v2 + (v7 | 8);
  }
  if ( *v3 != 255 )
  {
    v4 = (__int64)v3;
    do
    {
      v8 = *(_WORD *)v4;
      v9 = v4;
      v4 += 2LL;
    }
    while ( v8 );
    v5 = v9 + 6;
  }
  v10 = v4 & 1;
  v11 = (_WORD *)(v10 + v4);
  if ( *(_WORD *)(v10 + v4) == 255 )
  {
    v11 = (_WORD *)(v10 + v5);
  }
  else
  {
    while ( *v11++ )
      ;
  }
  return (char *)v11 + ((unsigned __int8)v11 & 1);
}
