/*
 * XREFs of ??1DUIFlipView@@UEAA@XZ @ 0x1804E8F84
 * Callers:
 *     ??_EDUIFlipView@@UEAAPEAXI@Z @ 0x1804E9030 (--_EDUIFlipView@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUIFlipView::~DUIFlipView(DUIFlipView *this)
{
  unsigned __int64 v1; // rsi
  __int64 v3; // rdi
  DirectUI::Element *v4; // rcx
  void *v5; // rcx

  v1 = *((unsigned int *)this + 51);
  *(_QWORD *)this = &DUIFlipView::`vftable';
  v3 = (unsigned int)v1;
  if ( v1 < *((_QWORD *)this + 29) )
  {
    do
    {
      v4 = *(DirectUI::Element **)(*((_QWORD *)this + 28) + 8 * v3);
      if ( v4 )
      {
        DirectUI::Element::Destroy(v4, 0);
        *(_QWORD *)(*((_QWORD *)this + 28) + 8 * v3) = 0LL;
      }
      LODWORD(v1) = v1 + 1;
      v3 = (unsigned int)v1;
    }
    while ( (unsigned __int64)(unsigned int)v1 < *((_QWORD *)this + 29) );
  }
  v5 = (void *)*((_QWORD *)this + 28);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  DirectUI::Element::~Element(this);
}
