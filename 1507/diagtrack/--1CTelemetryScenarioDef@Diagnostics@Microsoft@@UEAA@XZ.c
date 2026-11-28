/*
 * XREFs of ??1CTelemetryScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180069CBC
 * Callers:
 *     ??_ECTelemetryScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180069BF0 (--_ECTelemetryScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTelemetryScenarioDef::~CTelemetryScenarioDef(
        Microsoft::Diagnostics::CTelemetryScenarioDef *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi

  *(_QWORD *)this = &Microsoft::Diagnostics::CTelemetryScenarioDef::`vftable';
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 13);
  v2 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 11);
    while ( v2 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2);
      v2 += 2;
    }
    operator delete(*((void **)this + 10));
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v4 = (_QWORD *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 8);
    while ( v4 != v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v4);
      v4 += 2;
    }
    operator delete(*((void **)this + 7));
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( *((_QWORD *)this + 6) >= 8uLL )
    operator delete(*((void **)this + 3));
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
