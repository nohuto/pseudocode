/*
 * XREFs of SHLocalStrDupW @ 0x180062918
 * Callers:
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800176BC (-_SetFileClassString@@YAXPEBGH0@Z.c)
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x180062E3C (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180081130 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z @ 0x180207800 (-GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z.c)
 *     ?Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z @ 0x1804FDAD8 (-Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHLocalStrDupW(const WCHAR *a1, PWSTR *a2)
{
  PWSTR v3; // rax

  v3 = StrDupW(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
