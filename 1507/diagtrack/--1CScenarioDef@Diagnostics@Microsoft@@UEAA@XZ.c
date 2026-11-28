/*
 * XREFs of ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800519E8
 * Callers:
 *     ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800519B0 (--_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::~CScenarioDef(Microsoft::Diagnostics::CScenarioDef *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi

  v1 = (_QWORD *)*((_QWORD *)this + 60);
  if ( v1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 61);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
      v1 += 2;
    }
    operator delete(*((void **)this + 60));
    *((_QWORD *)this + 60) = 0LL;
    *((_QWORD *)this + 61) = 0LL;
    *((_QWORD *)this + 62) = 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 57);
  if ( v4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 58);
    while ( v4 != v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v4);
      v4 += 2;
    }
    operator delete(*((void **)this + 57));
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 54);
  if ( v6 )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 55);
    while ( v6 != v7 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v6);
      v6 += 2;
    }
    operator delete(*((void **)this + 54));
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 51);
  if ( v8 )
  {
    v9 = (_QWORD *)*((_QWORD *)this + 52);
    while ( v8 != v9 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v8);
      v8 += 2;
    }
    operator delete(*((void **)this + 51));
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 49);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  if ( *((_QWORD *)this + 30) >= 8uLL )
    operator delete(*((void **)this + 27));
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_WORD *)this + 108) = 0;
  if ( *((_QWORD *)this + 25) >= 8uLL )
    operator delete(*((void **)this + 22));
  *((_QWORD *)this + 25) = 7LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_WORD *)this + 88) = 0;
  if ( *((_QWORD *)this + 18) >= 8uLL )
    operator delete(*((void **)this + 15));
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  if ( *((_QWORD *)this + 14) >= 8uLL )
    operator delete(*((void **)this + 11));
  *((_QWORD *)this + 14) = 7LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 44) = 0;
  if ( *((_QWORD *)this + 10) >= 8uLL )
    operator delete(*((void **)this + 7));
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    operator delete(*((void **)this + 3));
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
