/*
 * XREFs of ??$?0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z @ 0x1803F7BF8
 * Callers:
 *     ?get_ContinuationData@CFileOpenPicker@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18040E0E0 (-get_ContinuationData@CFileOpenPicker@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[40])
{
  if ( WindowsCreateStringReference(
         L"Windows.Foundation.Collections.ValueSet",
         0x27u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
