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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  v9 = a1;
  v7 = 0LL;
  v8 = 0LL;
  result = (_QWORD *)MiModwriterConfigureMode((__int64)&v7);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    LODWORD(v7) = v7 | 1;
    --CurrentThread->KernelApcDisable;
    result = (_QWORD *)MiModwriterFillMdl((int *)&v7);
    if ( (int)result >= 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 172LL) & 0x40) == 0 )
      {
        MiModwriterConfirmMdl((__int64)&v7);
      }
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      LODWORD(v7) = v7 & 0xFFFFFFFE;
      if ( (_DWORD)v8 != DWORD1(v8) )
      {
        MiModwriterReturnUnusedPages((__int64)&v7, v4, v5, v6);
      }
      MiModwriterAssignPageFileAddresses((__int64)&v7);
      result = (_QWORD *)MiModwriterIssueWrite((__int64)&v7);
    }
    if ( (v7 & 1) != 0 )
    {
      return KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
  }
  return result;
}
