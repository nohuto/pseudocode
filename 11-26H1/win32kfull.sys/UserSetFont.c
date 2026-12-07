/*
 * XREFs of UserSetFont
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     xxxSetNCFonts
 * Callees:
 *     CreateFontFromUserProfile
 *     Get96DpiServerInfo
 *     GetSessionDpiServerInfo
 *     GreMarkDeletableFont
 */

struct HLFONT__ *__fastcall UserSetFont(struct _UNICODE_STRING *a1, _OWORD *a2, unsigned int a3, __int64 *a4)
{
  struct HLFONT__ *result; // rax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  struct HLFONT__ *v9; // rsi
  __int64 SessionDpiServerInfo; // rax
  struct HLFONT__ *v11; // rdi

  result = CreateFontFromUserProfile(a1, a2, a3);
  v9 = result;
  if ( result )
  {
    if ( *a4 )
    {
      SessionDpiServerInfo = GetSessionDpiServerInfo(v7, v6, v8);
      v11 = (struct HLFONT__ *)*a4;
      if ( *a4 != *(_QWORD *)(SessionDpiServerInfo + 24) && v11 != *(struct HLFONT__ **)(Get96DpiServerInfo() + 24) )
      {
        GreMarkDeletableFont(v11);
        GreDeleteObject(*a4);
      }
    }
    *a4 = (__int64)v9;
    return (struct HLFONT__ *)1;
  }
  return result;
}
