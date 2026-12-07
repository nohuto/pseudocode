/*
 * XREFs of ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     xxxDoSysExpunge
 *     xxxLoadHmodIndex
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 result; // rax

  v1 = a1;
  if ( *(_BYTE *)(a1 + 40) )
  {
    v2 = 0;
    do
    {
      if ( *(_QWORD *)v1 )
      {
        if ( *(_BYTE *)(v1 + 8) )
        {
          result = tagDomLock::LockExclusive();
        }
        else
        {
          result = tagDomLock::LockShared();
        }
      }
      ++v2;
      v1 += 16LL;
    }
    while ( !v2 );
  }
  return result;
}
