/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback___________lambda_8272a876f7f54b990ef725eb01ce0746___ @ 0x180276418
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x180278EE0 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback___________lambda_8272a876f7f54b990ef725eb01ce0746___(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  while ( a2 != a3 && *a2 != a4 )
    a2 += 4;
  *a1 = a2;
  return a1;
}
