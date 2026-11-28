/*
 * XREFs of ??0COperationDataProvider@@AEAA@XZ @ 0x18032F320
 * Callers:
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x18028E240 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     <none>
 */

COperationDataProvider *__fastcall COperationDataProvider::COperationDataProvider(COperationDataProvider *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
  *((_QWORD *)this + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 4;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return this;
}
