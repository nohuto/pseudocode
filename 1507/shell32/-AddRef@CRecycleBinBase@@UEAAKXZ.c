/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800357D0
 * Callers:
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18002DC84 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180034BDC (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x180171C80 (-AddRef@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?AddRef@CRecycleBinBase@@WBA@EAAKXZ @ 0x180171C90 (-AddRef@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 37);
}
