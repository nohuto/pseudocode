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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct HLFONT__ *v8; // rsi
  __int64 SessionDpiServerInfo; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct HLFONT__ *v12; // rdi

  result = CreateFontFromUserProfile(a1, (struct tagLOGFONTW *)a2, a3);
  v8 = result;
  if ( result )
  {
    if ( *a4 )
    {
      SessionDpiServerInfo = GetSessionDpiServerInfo(v7, v6);
      v12 = (struct HLFONT__ *)*a4;
      if ( *a4 != *(_QWORD *)(SessionDpiServerInfo + 24)
        && v12 != *(struct HLFONT__ **)(Get96DpiServerInfo(v11, v10) + 24) )
      {
        GreMarkDeletableFont(v12);
        GreDeleteObject(*a4);
      }
    }
    *a4 = (__int64)v8;
    return (struct HLFONT__ *)1;
  }
  return result;
}
