/*
 * XREFs of ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007F198
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18044D750 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180473F80 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x18007F340 (-ValidPathSegment@@YAHPEBG@Z.c)
 */

__int64 __fastcall NextSegment(const unsigned __int16 **a1, unsigned __int16 *a2, unsigned __int64 a3, int a4)
{
  const WCHAR *v6; // rcx
  PWSTR v9; // rax
  PWSTR v10; // r8
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rcx
  unsigned int v15; // ebx
  const WCHAR *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rcx

  *a2 = 0;
  v6 = *a1;
  if ( !v6 )
    return 1;
  v9 = StrChrW(v6, 0x5Cu);
  v10 = v9;
  if ( v9 )
  {
    v17 = *a1;
    if ( v9 <= *a1 )
    {
      v15 = -2147024809;
      *a1 = 0LL;
      return v15;
    }
    if ( a3 )
    {
      if ( a3 > 0x7FFFFFFF || (v18 = v9 - v17, (unsigned int)v18 > 0x7FFFFFFE) )
      {
        *a2 = 0;
      }
      else
      {
        v19 = (int)v18;
        v20 = a2;
        do
        {
          if ( !v19 )
            break;
          if ( !*v17 )
            break;
          *v20++ = *v17++;
          --v19;
          --a3;
        }
        while ( a3 );
        v21 = v20 - 1;
        if ( a3 )
          v21 = v20;
        *v21 = 0;
      }
    }
    v15 = 0;
    *a1 = (const unsigned __int16 *)((unsigned __int64)(v10 + 1) & -(__int64)(v10[1] != 0));
    goto LABEL_13;
  }
  if ( a3 )
  {
    if ( a3 > 0x7FFFFFFF )
    {
      v15 = -2147024809;
      *a2 = 0;
    }
    else
    {
      v11 = *a1;
      v12 = 2147483646LL;
      v13 = a2;
      do
      {
        if ( !v12 )
          break;
        if ( !*v11 )
          break;
        *v13++ = *v11++;
        --v12;
        --a3;
      }
      while ( a3 );
      v14 = v13 - 1;
      if ( a3 )
        v14 = v13;
      v15 = a3 == 0 ? 0x8007007A : 0;
      *v14 = 0;
    }
  }
  else
  {
    v15 = -2147024809;
  }
  *a1 = 0LL;
  if ( (v15 & 0x80000000) == 0 )
  {
LABEL_13:
    if ( a4 && !(unsigned int)ValidPathSegment(a2) )
    {
      *a2 = 0;
      return (unsigned int)-2147024809;
    }
  }
  return v15;
}
