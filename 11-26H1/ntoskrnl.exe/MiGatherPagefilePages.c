/*
 * XREFs of MiGatherPagefilePages
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     MiModwriterAssignPageFileAddresses
 *     MiModwriterConfigureMode
 *     MiModwriterConfirmMdl
 *     MiModwriterFillMdl
 *     MiModwriterIssueWrite
 *     MiModwriterReturnUnusedPages
 */

_QWORD *__fastcall MiGatherPagefilePages(__int64 a1)
{
  _QWORD *result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  __int128 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-8h]

  v6 = a1;
  v4 = 0LL;
  v5 = 0LL;
  result = (_QWORD *)MiModwriterConfigureMode((__int64)&v4);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    LODWORD(v4) = v4 | 1;
    --CurrentThread->KernelApcDisable;
    result = (_QWORD *)MiModwriterFillMdl((int *)&v4);
    if ( (int)result >= 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 172LL) & 0x40) == 0 )
      {
        MiModwriterConfirmMdl((__int64)&v4);
      }
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      LODWORD(v4) = v4 & 0xFFFFFFFE;
      if ( (_DWORD)v5 != DWORD1(v5) )
      {
        MiModwriterReturnUnusedPages((__int64)&v4);
      }
      MiModwriterAssignPageFileAddresses((__int64)&v4);
      result = (_QWORD *)MiModwriterIssueWrite((__int64)&v4);
    }
    if ( (v4 & 1) != 0 )
    {
      return KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
  }
  return result;
}
