/*
 * XREFs of ?SetActiveWindow@tagQ@@QEAAPEAUtagWND@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     HMAssignmentLock
 *     HMAssignmentUnlock
 */

struct tagWND *__fastcall tagQ::SetActiveWindow(tagQ *this, struct tagWND *a2)
{
  __int64 v3; // r8
  __int64 i; // rcx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    v3 = *(_QWORD *)a2;
  }
  else
  {
    v3 = 0LL;
  }
  for ( i = *((_QWORD *)this + 79); i; i = *(_QWORD *)(i + 1744) )
  {
    *(_QWORD *)(*(_QWORD *)(i + 480) + 40LL) = v3;
  }
  if ( !a2 )
  {
    return (struct tagWND *)HMAssignmentUnlock((__int64 *)this + 18, 0LL, v3);
  }
  v6[0] = (char *)this + 144;
  v6[1] = a2;
  return (struct tagWND *)HMAssignmentLock((__int64)v6, 0LL, v3);
}
