/*
 * XREFs of ??0CCritSecDelayInit@@QEAA@XZ @ 0x1800AFAC4
 * Callers:
 *     sub_180001410 @ 0x180001410 (sub_180001410.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CCritSecDelayInit *__fastcall CCritSecDelayInit::CCritSecDelayInit(CCritSecDelayInit *this)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  memset_0(this, 0, 0x28uLL);
  return this;
}
