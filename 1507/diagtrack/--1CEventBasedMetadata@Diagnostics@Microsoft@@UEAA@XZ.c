/*
 * XREFs of ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093738
 * Callers:
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093908 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$0 @ 0x1800E9F2D (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(
        Microsoft::Diagnostics::CEventBasedMetadata *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi

  v1 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 6);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
      v1 += 2;
    }
    operator delete(*((void **)this + 5));
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 3);
    while ( v4 != v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v4);
      v4 += 2;
    }
    operator delete(*((void **)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
