/*
 * XREFs of ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x18041449C
 * Callers:
 *     ?ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z @ 0x180414360 (-ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CPropertyUI::_NextProp(
        CPropertyUI *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v7; // ebp
  WCHAR *v8; // rdi
  PWSTR v9; // rax
  PWSTR v10; // rbx
  __int64 result; // rax
  unsigned int v12; // ebx

  v7 = lstrlenW(a2);
  *a4 = 0;
  if ( *a3 < v7 )
  {
    v8 = (WCHAR *)&a2[*a3];
    v9 = StrChrW(v8, 0x3Bu);
    v10 = v9;
    if ( v9 )
    {
      if ( v9 <= v8 )
      {
        result = 2147942487LL;
      }
      else
      {
        result = StringCchCopyNW(a4, 0x104uLL, v8, (unsigned int)(v9 - v8));
        if ( v10[1] )
        {
          v12 = v10 - a2 + 1;
LABEL_9:
          *a3 = v12;
          return result;
        }
      }
    }
    else
    {
      result = StringCchCopyW(a4, 0x104uLL, v8);
    }
    v12 = v7;
    goto LABEL_9;
  }
  return 1LL;
}
