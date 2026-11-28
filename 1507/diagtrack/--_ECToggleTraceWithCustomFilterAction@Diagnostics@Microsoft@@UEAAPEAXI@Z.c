/*
 * XREFs of ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180050454 (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E178 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi

  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 31);
    while ( v2 != v5 )
    {
      std::vector<PropertyKey>::_Tidy(v2 + 8);
      v2 += 32LL;
    }
    operator delete(*((void **)this + 30));
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
  }
  if ( *((_QWORD *)this + 29) >= 8uLL )
    operator delete(*((void **)this + 26));
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 7LL;
  *((_WORD *)this + 104) = 0;
  if ( *((_QWORD *)this + 25) >= 8uLL )
    operator delete(*((void **)this + 22));
  *((_QWORD *)this + 25) = 7LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_WORD *)this + 88) = 0;
  Microsoft::Diagnostics::IAction::~IAction((void **)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
