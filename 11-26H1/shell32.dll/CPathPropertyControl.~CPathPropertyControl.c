/*
 * XREFs of ??1CPathPropertyControl@@UEAA@XZ
 * Callers:
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CPathPropertyControl::~CPathPropertyControl(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 41);
  CPropertyControlBase::~CPropertyControlBase((CPropertyControlBase *)this);
}
