/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180012198
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800122A8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(const unsigned __int16 **this, const unsigned __int16 **a2)
{
  unsigned int v2; // r11d
  const unsigned __int16 **v3; // r9
  const unsigned __int16 *Char; // rax
  unsigned int v5; // r8d
  URL *v7; // rcx
  unsigned int v8; // r11d
  URL *v9; // rcx

  v2 = 0;
  v3 = a2;
  if ( a2 )
    Char = *a2;
  else
    Char = URL::NextChar((URL *)this, this[1]);
  v5 = v2;
  if ( *Char == 46 )
  {
    Char = URL::NextChar((URL *)this, Char + 1);
    v5 = 1;
    if ( *Char == 46 )
    {
      Char = URL::NextChar(v7, Char + 1);
      v5 = 2;
    }
    v9 = (URL *)*Char;
    if ( *Char )
    {
      if ( (_DWORD)v9 != 35 )
      {
        switch ( (_DWORD)v9 )
        {
          case '/':
            goto LABEL_16;
          case '?':
            break;
          case '\\':
LABEL_16:
            Char = URL::NextChar(v9, Char + 1);
            break;
          default:
            v5 = v8;
            break;
        }
      }
    }
  }
  if ( v3 )
    *v3 = Char;
  return v5;
}
