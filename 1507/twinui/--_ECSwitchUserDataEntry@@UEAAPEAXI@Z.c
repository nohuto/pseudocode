/*
 * XREFs of ??_ECSwitchUserDataEntry@@UEAAPEAXI@Z @ 0x180307290
 * Callers:
 *     ?_Cleanup@CSwitchUserDataEngine@@AEAAXXZ @ 0x18012E1FC (-_Cleanup@CSwitchUserDataEngine@@AEAAXXZ.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??1CSwitchUserDataEntry@@UEAA@XZ @ 0x180307260 (--1CSwitchUserDataEntry@@UEAA@XZ.c)
 */

CSwitchUserDataEntry *__fastcall CSwitchUserDataEntry::`vector deleting destructor'(
        CSwitchUserDataEntry *this,
        char a2)
{
  char *v4; // rdi

  if ( (a2 & 2) != 0 )
  {
    v4 = (char *)this - 8;
    `vector destructor iterator'((char *)this, 16LL, *((_DWORD *)this - 2), CSwitchUserDataEntry::~CSwitchUserDataEntry);
    if ( (a2 & 1) != 0 )
      operator delete(v4);
    return (CSwitchUserDataEntry *)v4;
  }
  else
  {
    CSwitchUserDataEntry::~CSwitchUserDataEntry(this);
    if ( (a2 & 1) != 0 )
      operator delete(this);
    return this;
  }
}
