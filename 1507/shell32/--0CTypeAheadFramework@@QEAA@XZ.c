/*
 * XREFs of ??0CTypeAheadFramework@@QEAA@XZ @ 0x1804D9C08
 * Callers:
 *     CTypeAheadFramework_CreateInstance @ 0x1804DD050 (CTypeAheadFramework_CreateInstance.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::CTypeAheadFramework(CTypeAheadFramework *this)
{
  char *v1; // rbx
  CTypeAheadFramework *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  v1 = (char *)this + 200;
  *(_QWORD *)this = &CTypeAheadFramework::`vftable'{for `ISearchTypeAhead'};
  *((_BYTE *)this + 44) = 0;
  *((_QWORD *)this + 1) = &CTypeAheadFramework::`vftable'{for `ITypeAheadProviderEventSink'};
  *((_QWORD *)this + 2) = &CTypeAheadFramework::`vftable'{for `ITypeAheadFrameworkTest'};
  *((_QWORD *)this + 3) = &CTypeAheadFramework::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 56) = 0;
  *((_DWORD *)this + 15) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  memset_0((char *)this + 200, 0, 0x28uLL);
  *((_QWORD *)v1 + 5) = 0LL;
  result = this;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  return result;
}
