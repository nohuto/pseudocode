/*
 * XREFs of ExpSeedHotTags
 * Callers:
 *     ExInitializePoolTracker
 * Callees:
 *     <none>
 */

__int64 ExpSeedHotTags()
{
  __int64 v0; // r9
  __int64 v1; // rdx
  __int64 v2; // r10
  unsigned int v3; // ecx
  __int64 result; // rax
  _DWORD v5[64]; // [rsp+0h] [rbp-A9h] BYREF

  v0 = PoolTrackTable;
  v1 = 0LL;
  qmemcpy(
    v5,
    "Io  Hal MdlPPooLObStIrp NDdbIrpLIoOpMdl FileCMVaSeSdNtFCPoolTCPrCMNbSeTdNtFsTCPTTCPCKey ObSqIoNmIoEaTCPcNtFaNtf0Sect"
    "IrpSTokeSe  ObClCcScNtFLSeAcFSfmCcWkFSimAfdCAfdEFSroNtfnUIRPNpFrNpFRSePaSeUsAcpFAcpMSeScObNmNpFsSeLuScPDEvenRqrvVadl"
    "Pp  VadSVad VadLVadFMmdi",
    sizeof(v5));
  do
  {
    v2 = (unsigned int)v5[v1];
    v3 = PoolTrackTableMask & ((40543 * v2) ^ ((unsigned __int64)(40543 * v2) >> 32));
    while ( 1 )
    {
      result = 10LL * v3;
      if ( !*(_DWORD *)(v0 + 80LL * v3) && v3 != PoolTrackTableSize - 1 )
      {
        break;
      }
      result = (unsigned int)PoolTrackTableMask & (v3 + 1);
      v3 = result;
      if ( (_DWORD)result == ((unsigned int)PoolTrackTableMask & ((40543 * (int)v2) ^ ((unsigned __int64)(40543 * v2) >> 32))) )
      {
        goto LABEL_8;
      }
    }
    *(_DWORD *)(v0 + 80LL * v3) = v2;
LABEL_8:
    ++v1;
  }
  while ( v1 != 64 );
  return result;
}
