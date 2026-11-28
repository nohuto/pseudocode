/*
 * XREFs of ??0CMVPRichEditOleCallback@@QEAA@PEAVCMVPEditControl@@@Z @ 0x18043924C
 * Callers:
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x180439144 (--0CMVPEditControl@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CMVPRichEditOleCallback *__fastcall CMVPRichEditOleCallback::CMVPRichEditOleCallback(
        CMVPRichEditOleCallback *this,
        struct CMVPEditControl *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CMVPRichEditOleCallback::`vftable';
  return this;
}
