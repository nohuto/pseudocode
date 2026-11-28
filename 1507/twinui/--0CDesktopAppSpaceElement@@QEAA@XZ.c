/*
 * XREFs of ??0CDesktopAppSpaceElement@@QEAA@XZ @ 0x18035B720
 * Callers:
 *     ?CreateClone@CDesktopAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x18035B8A0 (-CreateClone@CDesktopAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035B9A0 (-CreateInstance@-$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V-$StandardCreator@VCDe.c)
 * Callees:
 *     ??0CAppSpaceElement@@QEAA@XZ @ 0x18034E580 (--0CAppSpaceElement@@QEAA@XZ.c)
 */

CDesktopAppSpaceElement *__fastcall CDesktopAppSpaceElement::CDesktopAppSpaceElement(CDesktopAppSpaceElement *this)
{
  CDesktopAppSpaceElement *result; // rax

  CAppSpaceElement::CAppSpaceElement(this);
  *((_QWORD *)this + 62) = 0LL;
  *(_QWORD *)this = &CDesktopAppSpaceElement::`vftable'{for `CAppSpaceElement'};
  *((_QWORD *)this + 61) = &CDesktopAppSpaceElement::`vftable'{for `CImpWorkerWndProc'};
  result = this;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_DWORD *)this + 130) = 0;
  *((_BYTE *)this + 224) = 1;
  return result;
}
