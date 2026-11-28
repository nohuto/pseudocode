/*
 * XREFs of ??0CHostElement@@QEAA@XZ @ 0x18029B294
 * Callers:
 *     ?Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z @ 0x18029B39C (-Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

CHostElement *__fastcall CHostElement::CHostElement(CHostElement *this)
{
  DirectUI::TouchHWNDElement::TouchHWNDElement(this);
  *(_QWORD *)this = &CHostElement::`vftable';
  *((_WORD *)this + 208) = 0;
  *((_BYTE *)this + 418) = 0;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_DWORD *)this + 116) = -1;
  *(_QWORD *)((char *)this + 468) = 0LL;
  return this;
}
