/*
 * XREFs of ?v_CloseHandle@CFSInterruptSource@@MEAAXXZ @ 0x1800C9EF0
 * Callers:
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800C9E54 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSInterruptSource::v_CloseHandle(CFSInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 != (void *)-1LL )
  {
    FindCloseChangeNotification(v2);
    *((_QWORD *)this + 7) = -1LL;
  }
}
