/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1805DBF8C
 * Callers:
 *     sub_1805E57FF @ 0x1805E57FF (sub_1805E57FF.c)
 *     sub_1805E580F @ 0x1805E580F (sub_1805E580F.c)
 *     sub_1805E581F @ 0x1805E581F (sub_1805E581F.c)
 *     sub_1805E5832 @ 0x1805E5832 (sub_1805E5832.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::~wstring(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return std::wstring::_Tidy(a1, a2);
}
