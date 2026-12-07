/*
 * XREFs of _CCachedFileUpdaterUI::put_Title_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

void __fastcall CCachedFileUpdaterUI::put_Title_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Windows::Internal::String::~String((HSTRING *)(a2 + 128));
}
