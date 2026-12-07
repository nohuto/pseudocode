/*
 * XREFs of ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ
 * Callers:
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ
 */

__int64 __fastcall CMtPtRemote::IsUnavailableNetDrive(CMtPtRemote *this)
{
  int v2; // ebx
  unsigned int v3; // edi

  v2 = *((_DWORD *)this + 146) == 1201;
  CMtPtRemote::_UpdateWNetGCStatus(this);
  v3 = *((_DWORD *)this + 146) == 1201;
  if ( v2 != v3 )
  {
    SHChangeNotify(0x2000, 5u, (char *)this + 52, 0LL);
  }
  return v3;
}
