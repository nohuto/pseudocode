/*
 * XREFs of ??0?$CustomBox@VSize@Foundation@Windows@@@Details@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 * Callers:
 *     ??0?$Box@VSize@Foundation@Windows@@@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 * Callees:
 *     ??0__abi_FTMWeakRefData@@QEAA@PE$AAVObject@Platform@@W4CallbackContext@2@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Platform::Details::CustomBox<Windows::Foundation::Size>::CustomBox<Windows::Foundation::Size>(
        _QWORD *a1,
        __int64 a2)
{
  Platform::Object::Object((__int64)(a1 + 3));
  *a1 = &Platform::Details::CustomBox<Windows::Foundation::Size>::`vftable'{for `Platform::Object's `Platform::IBox<Windows::Foundation::Size>'};
  a1[1] = &Platform::Details::CustomBox<Windows::Foundation::Size>::`vftable'{for `Platform::IValueType'};
  a1[2] = &Platform::Details::CustomBox<Windows::Foundation::Size>::`vftable'{for `Platform::Details::IPrintable'};
  a1[3] = &Platform::Details::CustomBox<Windows::Foundation::Size>::`vftable'{for `Platform::Object'};
  a1[4] = &Platform::Details::CustomBox<Windows::Foundation::Size>::`vftable'{for `__abi_IUnknown'};
  a1[5] = &Platform::Details::CustomBox<Windows::Foundation::Size>::`vftable'{for `Platform::Object's `Platform::Details::IWeakReferenceSource'};
  __abi_FTMWeakRefData::__abi_FTMWeakRefData((__int64)(a1 + 7));
  a1[6] = a2;
  a1[1] = Platform::Details::GetIBoxVtable((__int64)a1);
  return a1;
}
