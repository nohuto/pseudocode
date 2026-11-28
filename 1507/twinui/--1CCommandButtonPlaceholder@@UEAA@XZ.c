/*
 * XREFs of ??1CCommandButtonPlaceholder@@UEAA@XZ @ 0x1802EF238
 * Callers:
 *     ??_ECCommandButtonPlaceholder@@UEAAPEAXI@Z @ 0x1802EF290 (--_ECCommandButtonPlaceholder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CCommandButtonPlaceholder::~CCommandButtonPlaceholder(CCommandButtonPlaceholder *this)
{
  *(_QWORD *)this = &CCommandButtonPlaceholder::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CCommandButtonPlaceholder::`vftable'{for `ICommandButton'};
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  DirectUI::Element::~Element(this);
}
