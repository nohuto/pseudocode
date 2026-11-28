/*
 * XREFs of ?SetUsnSource@CFSTransfer@@UEAAJK@Z @ 0x180035630
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180034BDC (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetUsnSource(CFSTransfer *this, int a2)
{
  *((_DWORD *)this + 32) = a2;
  return 0LL;
}
