/*
 * XREFs of GreSfmGenerateMoveData
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreSfmGenerateMoveData(Gre::Base *a1)
{
  int v1; // ebx
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = (int)a1;
  v2 = Gre::Base::Globals(a1);
  SEMOBJ<7>::SEMOBJ<7>(&v5, v2);
  *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v3) + 96) + 84LL) = v1;
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
  }
  return 0LL;
}
