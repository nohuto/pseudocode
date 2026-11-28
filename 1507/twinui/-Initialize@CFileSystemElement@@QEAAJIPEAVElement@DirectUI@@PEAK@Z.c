/*
 * XREFs of ?Initialize@CFileSystemElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180365624
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCFileSystemElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCFileSystemElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803651A0 (-CreateInstance@-$ClassInfo@VCFileSystemElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCFil.c)
 * Callees:
 *     <none>
 */

int __fastcall CFileSystemElement::Initialize(
        CFileSystemElement *this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int result; // eax

  if ( *((_DWORD *)this + 90) == -2147024875 )
    *((_DWORD *)this + 90) = CSafeElementProxy::CreateInstance(this, (struct CSafeElementProxy **)this + 46);
  result = *((_DWORD *)this + 90);
  if ( result >= 0 )
    return DirectUI::TouchButton::Initialize(this, a2, a3, a4);
  return result;
}
