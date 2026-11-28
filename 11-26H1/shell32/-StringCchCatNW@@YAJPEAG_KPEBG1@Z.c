/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180081438
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180080700 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180081324 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801C1634 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3, unsigned __int64 a4)
{
  __int64 v6; // r10
  unsigned __int16 *v7; // rax
  unsigned int v8; // edx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rcx

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v6 = a2;
    v7 = a1;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = -2147024809;
    if ( v6 )
    {
      if ( a4 <= 0x7FFFFFFE )
      {
        v9 = &a1[(a2 - v6) & -(__int64)(v6 != 0)];
        do
        {
          if ( !a4 )
            break;
          if ( !*a3 )
            break;
          *v9++ = *a3++;
          --a4;
          --v6;
        }
        while ( v6 );
        v10 = v9 - 1;
        if ( v6 )
          v10 = v9;
        v8 = v6 == 0 ? 0x8007007A : 0;
        *v10 = 0;
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return v8;
}
