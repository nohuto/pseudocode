/*
 * XREFs of ??_GCTransition@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001A97C
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18001ABC0 (-_Destroy@-$_Ref_count@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::CTransition_::_Resetp_Microsoft::Diagnostics::CTransition__::_1_::catch$0 @ 0x1800DF98D (_std--shared_ptr_Microsoft--Diagnostics--CTransition_--_Resetp_Microsoft--Diagnostics--CTransiti.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTransition *__fastcall Microsoft::Diagnostics::CTransition::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTransition *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 9);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 10);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(v1 + 8));
      v1 += 24LL;
    }
    operator delete(*((void **)this + 9));
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 7);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    operator delete(*((void **)this + 2));
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(this);
  operator delete(this);
  return this;
}
