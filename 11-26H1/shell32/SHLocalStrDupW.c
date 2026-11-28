/*
 * XREFs of SHLocalStrDupW @ 0x1801CC19C
 * Callers:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800A8EAC (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1801F4E90 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180537DC4 (-Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z.c)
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
