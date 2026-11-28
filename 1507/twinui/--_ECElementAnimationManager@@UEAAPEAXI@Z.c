/*
 * XREFs of ??_ECElementAnimationManager@@UEAAPEAXI@Z @ 0x180131600
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIElementAnimationManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131760 (-Release@-$RuntimeClass@U-$InterfaceList@UIElementAnimationManager@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CElementAnimationManager *__fastcall CElementAnimationManager::`vector deleting destructor'(
        CElementAnimationManager *this,
        char a2)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &CElementAnimationManager::`vftable';
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
