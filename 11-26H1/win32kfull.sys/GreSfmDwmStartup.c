/*
 * XREFs of GreSfmDwmStartup
 * Callers:
 *     GreDwmStartup
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

_QWORD **__fastcall GreSfmDwmStartup(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rdi
  __int64 v2; // rbx
  _QWORD **result; // rax
  _QWORD **v4; // rcx
  _QWORD **v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = Gre::Base::Globals(a1);
  SEMOBJ<7>::SEMOBJ<7>(&v6, v1);
  v2 = *((_QWORD *)v1 + 543) + 40LL;
  if ( *((_QWORD *)v1 + 543) != -40LL )
  {
    GreAcquirePushLockShared(v2);
  }
  result = (_QWORD **)(*((_QWORD *)v1 + 543) + 48LL);
  v4 = (_QWORD **)*result;
  while ( v4 != result )
  {
    v5 = v4;
    v4 = (_QWORD **)*v4;
    if ( !*((_DWORD *)v5 + 54) )
    {
      *((_DWORD *)v5 + 53) |= 0x10u;
    }
    result = (_QWORD **)(*((_QWORD *)v1 + 543) + 48LL);
  }
  if ( v2 )
  {
    result = (_QWORD **)GreReleasePushLockShared(v2);
  }
  if ( v6 )
  {
    return (_QWORD **)GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
  }
  return result;
}
