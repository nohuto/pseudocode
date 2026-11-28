/*
 * XREFs of EfsNotifyEnterpriseFileWriteClient @ 0x1C01EA904
 * Callers:
 *     EdppNotifyEnterpriseFileWrite @ 0x1C01E7C90 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileWrite @ 0x1C004BD9C (EfsKRpcNotifyEnterpriseFileWrite.c)
 *     EfsAcquireRpcHandle @ 0x1C01EA254 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C01EA2E4 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C01EA350 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsNotifyEnterpriseFileWriteClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  unsigned int Pointer; // ebx
  __int64 v10; // rcx

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v8, a1, a2, a3, a4).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v10, a1, a2, a3, a4).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
