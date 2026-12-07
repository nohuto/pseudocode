/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8e44f7f18f33a52975c320bc536cac84___
 * Callers:
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z
 * Callees:
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8e44f7f18f33a52975c320bc536cac84___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        HSTRING *a4)
{
  __int64 i; // rsi
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 40LL )
  {
    if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)(*(_QWORD *)(i + 8) + 8LL), a4) )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
