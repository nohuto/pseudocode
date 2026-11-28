/*
 * XREFs of ?Release@COplockPropertyStore@@UEAAKXZ @ 0x18047A160
 * Callers:
 *     ?Release@COplockPropertyStore@@W7EAAKXZ @ 0x1801727A0 (-Release@COplockPropertyStore@@W7EAAKXZ.c)
 *     ?Release@COplockPropertyStore@@WBA@EAAKXZ @ 0x1801727B0 (-Release@COplockPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@COplockPropertyStore@@WBI@EAAKXZ @ 0x1801727C0 (-Release@COplockPropertyStore@@WBI@EAAKXZ.c)
 *     ?Release@COplockPropertyStore@@WCA@EAAKXZ @ 0x1801727D0 (-Release@COplockPropertyStore@@WCA@EAAKXZ.c)
 *     ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x18047A298 (-_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4H.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COplockPropertyStore@@AEAA@XZ @ 0x180478FF0 (--1COplockPropertyStore@@AEAA@XZ.c)
 */

__int64 __fastcall COplockPropertyStore::Release(COplockPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 21);
  if ( !v2 && this )
  {
    COplockPropertyStore::~COplockPropertyStore(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
