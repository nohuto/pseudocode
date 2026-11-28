/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x18021C8E4
 * Callers:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18021C5B4 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
  return a1;
}
