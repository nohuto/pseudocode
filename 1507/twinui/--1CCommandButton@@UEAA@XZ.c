/*
 * XREFs of ??1CCommandButton@@UEAA@XZ @ 0x18010F21C
 * Callers:
 *     ??_ECCommandButton@@UEAAPEAXI@Z @ 0x18010F140 (--_ECCommandButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CCommandButton::~CCommandButton(CCommandButton *this)
{
  *(_QWORD *)this = &CCommandButton::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CCommandButton::`vftable'{for `ICommandButton'};
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 368);
  DirectUI::TouchButton::~TouchButton(this);
}
