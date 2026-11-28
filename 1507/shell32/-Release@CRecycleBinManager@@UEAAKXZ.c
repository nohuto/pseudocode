/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800351F0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D294 (-InternalRelease@-$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180034A6C (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x18014AB40 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x18016BBF0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180349B10 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180349EA0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1800352C0 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CRecycleBinManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
