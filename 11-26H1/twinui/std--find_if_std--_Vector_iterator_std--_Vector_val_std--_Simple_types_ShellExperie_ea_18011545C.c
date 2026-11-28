/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_753e7ef3057604c3fc660ce988ace198___ @ 0x18011545C
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18004A6D4 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800787AC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_753e7ef3057604c3fc660ce988ace198___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        HSTRING **a4)
{
  __int64 i; // rdi
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 40LL )
  {
    if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)(*(_QWORD *)(i + 8) + 8LL), *a4)
      && Microsoft::WRL::Wrappers::operator==((HSTRING *)i, a4[1]) )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
