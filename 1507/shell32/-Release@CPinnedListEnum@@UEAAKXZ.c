/*
 * XREFs of ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800EF9B0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EF930 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x1800EFB2C (--_GCPinnedListEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CPinnedListEnum::Release(CPinnedListEnum *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CPinnedListEnum::`scalar deleting destructor'(this, a2);
  return v2;
}
