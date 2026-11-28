/*
 * XREFs of EfsNotifyEnterpriseFileWriteClient @ 0x14011C888
 * Callers:
 *     EdppNotifyEnterpriseFileWrite @ 0x140119FB0 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileWrite @ 0x14005952C (EfsKRpcNotifyEnterpriseFileWrite.c)
 *     EfsRpcTryToReconnect @ 0x14011C658 (EfsRpcTryToReconnect.c)
 *     EfsAcquireRpcHandle @ 0x14025EA18 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x14025EB44 (EfsReleaseRpcHandle.c)
 */

__int64 __fastcall EfsNotifyEnterpriseFileWriteClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  CLIENT_CALL_RETURN v10; // rcx
  unsigned int Pointer; // ebx
  __int64 v12; // rcx

  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v9, a1, a2, a3, a4, a5).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v12, a1, a2, a3, a4, a5).Pointer;
LABEL_6:
    ((void (__fastcall *)(_QWORD))EfsReleaseRpcHandle)((CLIENT_CALL_RETURN)v10.Simple);
  }
  return Pointer;
}
