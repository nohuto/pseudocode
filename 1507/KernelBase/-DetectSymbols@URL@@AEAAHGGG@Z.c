/*
 * XREFs of ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180012ACC
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180012380 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800123C0 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x1800127FC (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18001284C (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectSymbols(const unsigned __int16 **this)
{
  __int16 v1; // cx
  __int16 v2; // r8
  __int16 v3; // r9
  __int64 result; // rax

  v1 = *URL::NextChar((URL *)this, this[1]);
  result = 0LL;
  if ( v1 && (v1 == v3 || v1 == v2) )
    return 1LL;
  return result;
}
