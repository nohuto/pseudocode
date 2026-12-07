/*
 * XREFs of SfsMapBufferToAsp
 * Callers:
 *     SfsFwpApplyPatch
 *     SfsGetFwVersions
 * Callees:
 *     <none>
 */

__int64 SfsMapBufferToAsp()
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( !SfsInterfaceInitialized )
  {
    return 3221225659LL;
  }
  result = 0LL;
  *(_DWORD *)AmdSfsCmdRspBufAddrLoRegister = AmdSfsPayloadSpa;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  *(_DWORD *)AmdSfsCmdRspBufAddrHiRegister = HIDWORD(AmdSfsPayloadSpa);
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  return result;
}
