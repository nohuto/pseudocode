/*
 * XREFs of ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180037E10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioCacheLRU *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::`vector deleting destructor'(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        char a2)
{
  _QWORD **v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  _QWORD **v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rbx
  void *v10; // rcx
  _QWORD **v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  void *v14; // rcx
  _QWORD **v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v4 = (_QWORD **)*((_QWORD *)this + 19);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  if ( v5 != *((_QWORD **)this + 19) )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v5 + 2);
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 != *((_QWORD **)this + 19) );
  }
  operator delete(*((void **)this + 19));
  v7 = (_QWORD **)*((_QWORD *)this + 17);
  v8 = *v7;
  *v7 = v7;
  *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) = *((_QWORD *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  if ( v8 != *((_QWORD **)this + 17) )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v8 + 2);
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 != *((_QWORD **)this + 17) );
  }
  operator delete(*((void **)this + 17));
  v10 = (void *)*((_QWORD *)this + 11);
  if ( v10 )
  {
    operator delete(v10);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  v11 = (_QWORD **)*((_QWORD *)this + 9);
  v12 = *v11;
  *v11 = v11;
  *(_QWORD *)(*((_QWORD *)this + 9) + 8LL) = *((_QWORD *)this + 9);
  *((_QWORD *)this + 10) = 0LL;
  if ( v12 != *((_QWORD **)this + 9) )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      operator delete(v12);
      v12 = v13;
    }
    while ( v13 != *((_QWORD **)this + 9) );
  }
  operator delete(*((void **)this + 9));
  v14 = (void *)*((_QWORD *)this + 3);
  if ( v14 )
  {
    operator delete(v14);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v15 = (_QWORD **)*((_QWORD *)this + 1);
  v16 = *v15;
  *v15 = v15;
  *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = *((_QWORD *)this + 1);
  *((_QWORD *)this + 2) = 0LL;
  if ( v16 != *((_QWORD **)this + 1) )
  {
    do
    {
      v17 = (_QWORD *)*v16;
      operator delete(v16);
      v16 = v17;
    }
    while ( v17 != *((_QWORD **)this + 1) );
  }
  operator delete(*((void **)this + 1));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
