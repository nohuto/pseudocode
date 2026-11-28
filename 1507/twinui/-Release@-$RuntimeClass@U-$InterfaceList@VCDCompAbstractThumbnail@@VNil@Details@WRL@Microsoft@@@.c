/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180092FD0
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7244 (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A8A20 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180150000 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL_ea_180150000.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180150010 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL_ea_180150010.c)
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1802457E8 (-InternalRelease@-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800A6F50 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile int **this,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // ebp
  volatile int *v5; // rdx
  void *(__fastcall *v6)(CEmptyThumbnail *__hidden, unsigned int); // rbx
  volatile int *v7; // rdi
  volatile int *v8; // r12

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)this + 572), a2);
  v4 = result;
  if ( result )
    return result;
  if ( this )
  {
    v5 = *this;
    v6 = (void *(__fastcall *)(CEmptyThumbnail *__hidden, unsigned int))*((_QWORD *)*this + 7);
    if ( v6 == CEmptyThumbnail::`vector deleting destructor' )
    {
LABEL_4:
      *((_DWORD *)this + 143) = -1073741823;
      CDCompAbstractThumbnail::~CDCompAbstractThumbnail((CDCompAbstractThumbnail *)this, v5);
      operator delete(this);
      goto LABEL_17;
    }
    if ( v6 == CDCompCustomPaintThumbnail::`vector deleting destructor' )
    {
      v7 = this[72];
      if ( !v7 )
        goto LABEL_4;
      this[72] = 0LL;
LABEL_8:
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v7 + 16LL))(v7);
      goto LABEL_4;
    }
    if ( v6 == CDCompWindowThumbnail::`vector deleting destructor' )
    {
      v8 = this[74];
      *this = (volatile int *)&CDCompWindowThumbnail::`vftable';
      this[2] = (volatile int *)&CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
      this[3] = (volatile int *)&CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      if ( v8 )
      {
        (*(void (__fastcall **)(volatile int *, volatile int *))(*(_QWORD *)this[55] + 112LL))(this[55], v8);
        this[74] = 0LL;
      }
      v7 = this[76];
      if ( !v7 )
        goto LABEL_4;
      this[76] = 0LL;
      goto LABEL_8;
    }
    if ( v6 == CSolidColorThumbnail::`vector deleting destructor' )
      CSolidColorThumbnail::`vector deleting destructor'((CSolidColorThumbnail *)this, 1u);
    else
      v6((CEmptyThumbnail *)this, 1u);
  }
LABEL_17:
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
