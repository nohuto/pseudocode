/*
 * XREFs of NtGdiMakeObjectXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ?bBeginXfer@XFERDCOBJ@@SA_NPEAUHDC__@@K@Z
 */

__int64 __fastcall NtGdiMakeObjectXferable(Gre::Base *a1, int a2)
{
  __int64 v4; // rbx
  unsigned int v5; // edi

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)Gre::Base::Globals(a1) + 1512LL;
  GreAcquireSemaphoreInternal(v4);
  GrepAcquireLockValidate<20>();
  v5 = (unsigned __int8)XFERDCOBJ::bBeginXfer((__int64)a1, a2);
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v4);
    GrepReleaseLockValidate<20>();
    GreReleaseSemaphoreExclusiveInternal(v4);
  }
  return v5;
}
