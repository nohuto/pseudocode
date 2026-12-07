/*
 * XREFs of ??8error_category@std@@QEBA_NAEBV01@@Z
 * Callers:
 *     ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z
 * Callees:
 *     <none>
 */

bool __fastcall std::error_category::operator==(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a1 + 8) == *(_QWORD *)(a2 + 8);
}
