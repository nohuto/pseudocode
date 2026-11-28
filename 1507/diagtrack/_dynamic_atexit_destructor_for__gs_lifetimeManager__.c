/*
 * XREFs of _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x1800EEFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void dynamic_atexit_destructor_for__gs_lifetimeManager__()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi
  signed int LastError; // eax
  unsigned __int64 v3; // rcx
  signed int v4; // eax
  unsigned __int64 v5; // rcx
  signed int v6; // eax
  unsigned __int64 v7; // rcx
  signed int v8; // eax
  unsigned __int64 v9; // rcx

  qword_180143798 = 0LL;
  off_180143790 = &Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  off_180143708 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( qword_180143710 )
  {
    if ( !CloseHandle(qword_180143710) )
    {
      LastError = GetLastError();
      v3 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v3 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v3);
      __debugbreak();
    }
    qword_180143710 = 0LL;
  }
  off_1801436F0 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( qword_1801436F8 )
  {
    if ( !CloseHandle(qword_1801436F8) )
    {
      v4 = GetLastError();
      v5 = (unsigned __int16)v4 | 0x80070000;
      if ( v4 <= 0 )
        v5 = (unsigned int)v4;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      __debugbreak();
    }
    qword_1801436F8 = 0LL;
  }
  off_1801436D8 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( qword_1801436E0 )
  {
    if ( !CloseHandle(qword_1801436E0) )
    {
      v6 = GetLastError();
      v7 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        v7 = (unsigned int)v6;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
      __debugbreak();
    }
    qword_1801436E0 = 0LL;
  }
  off_1801436C0 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( qword_1801436C8 )
  {
    if ( !CloseHandle(qword_1801436C8) )
    {
      v8 = GetLastError();
      v9 = (unsigned __int16)v8 | 0x80070000;
      if ( v8 <= 0 )
        v9 = (unsigned int)v8;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9);
      JUMPOUT(0x1800EF12ALL);
    }
    qword_1801436C8 = 0LL;
  }
  v0 = (_QWORD *)qword_180143698;
  if ( qword_180143698 )
  {
    v1 = (_QWORD *)xmmword_1801436A0;
    if ( qword_180143698 != (_QWORD)xmmword_1801436A0 )
    {
      do
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v0 + 1);
        v0 += 5;
      }
      while ( v0 != v1 );
      v0 = (_QWORD *)qword_180143698;
    }
    operator delete(v0);
    qword_180143698 = 0LL;
    xmmword_1801436A0 = 0LL;
  }
}
