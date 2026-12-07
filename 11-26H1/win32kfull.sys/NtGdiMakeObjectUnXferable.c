/*
 * XREFs of NtGdiMakeObjectUnXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ?bEndXfer@XFERDCOBJ@@SA_NPEAUHDC__@@@Z
 */

__int64 __fastcall NtGdiMakeObjectUnXferable(Gre::Base *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)Gre::Base::Globals(a1) + 1512LL;
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<20>();
  v3 = (unsigned __int8)XFERDCOBJ::bEndXfer((__int64)a1);
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v2);
    GrepReleaseLockValidate<20>();
    GreReleaseSemaphoreExclusiveInternal(v2);
  }
  return v3;
}
