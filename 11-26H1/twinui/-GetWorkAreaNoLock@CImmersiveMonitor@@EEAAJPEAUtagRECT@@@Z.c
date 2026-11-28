/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1800954A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetWorkAreaNoLock(CImmersiveMonitor *this, struct tagRECT *a2)
{
  struct tagRECT *v4; // rcx
  __int64 result; // rax

  SetRectEmpty(a2);
  v4 = (struct tagRECT *)*((_QWORD *)this + 10);
  result = 2147943861LL;
  if ( v4 )
  {
    result = 0LL;
    *a2 = v4[4];
  }
  return result;
}
