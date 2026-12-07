/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessId(DWORD dwProcessId, char **a2, unsigned __int16 **a3)
{
  unsigned __int16 **v4; // r8
  CallerIdentity *v5; // rbx
  int PsmKeyFromProcessHandle; // edi
  CallerIdentity *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = (CallerIdentity *)OpenProcess(0x1000u, 0, dwProcessId);
  v5 = v8;
  if ( v8 || (PsmKeyFromProcessHandle = ResultFromKnownLastError(), PsmKeyFromProcessHandle >= 0) )
  {
    PsmKeyFromProcessHandle = CallerIdentity::GetPsmKeyFromProcessHandle(v5, a2, v4);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)&v8);
  return (unsigned int)PsmKeyFromProcessHandle;
}
