/*
 * XREFs of ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z @ 0x1804E11A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1804E10F8 (-GetGlobalScheme@@YAJPEAGPEAKK@Z.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804E1680 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 */

int __fastcall CActiveDesktop::GetScheme(CActiveDesktop *this, unsigned __int16 *a2, unsigned int *a3, char a4)
{
  int result; // eax
  unsigned __int16 *v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // rcx

  result = -2147024809;
  if ( a2 && *a3 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = (unsigned __int16 *)*((_QWORD *)this + 135);
      if ( v8 )
      {
        result = StringCchCopyW(a2, *a3, v8);
        if ( result >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( a2[v10] );
          *v9 = v10;
        }
      }
      else
      {
        result = GetGlobalScheme(a2, a3, 1);
        if ( result >= 0 )
          return CActiveDesktop::SetScheme(this, a2, 4u);
      }
    }
    else if ( (a4 & 8) != 0 )
    {
      return GetGlobalScheme(a2, a3, a4);
    }
  }
  return result;
}
