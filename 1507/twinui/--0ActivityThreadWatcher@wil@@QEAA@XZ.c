/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180250E10
 * Callers:
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this)
{
  memset_0(this, 0, 0x20uLL);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
