/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x180096C7C (--1CShrinkButtonElement@@QEAA@XZ.c)
 */

CShrinkButtonElement *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        CShrinkButtonElement *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)a1 + 69) = -1073741823;
  CShrinkButtonElement::~CShrinkButtonElement(a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
