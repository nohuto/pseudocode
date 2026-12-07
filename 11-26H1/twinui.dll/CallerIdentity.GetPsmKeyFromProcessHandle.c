/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, char **a2, unsigned __int16 **a3)
{
  int PsmKeyFromProcessToken; // eax
  unsigned __int16 **v5; // r8
  bool v6; // sf
  unsigned int v7; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  TokenHandle = 0LL;
  PsmKeyFromProcessToken = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, (void **)a3);
  v6 = PsmKeyFromProcessToken < 0;
  if ( PsmKeyFromProcessToken > 0 )
  {
    PsmKeyFromProcessToken = (unsigned __int16)PsmKeyFromProcessToken | 0x80070000;
    v6 = PsmKeyFromProcessToken < 0;
  }
  if ( !v6 )
  {
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)TokenHandle, a2, v5);
  }
  v7 = PsmKeyFromProcessToken;
  CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
  return v7;
}
