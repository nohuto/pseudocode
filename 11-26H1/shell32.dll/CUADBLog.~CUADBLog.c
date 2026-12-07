/*
 * XREFs of ??1CUADBLog@@MEAA@XZ
 * Callers:
 *     ??_GCUADBLog@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 */

void __fastcall CUADBLog::~CUADBLog(CUADBLog *this)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  void *v4; // rcx
  HKEY v5; // rcx

  *(_QWORD *)this = &CUADBLog::`vftable';
  for ( i = 0; i < 2; ++i )
  {
    v3 = 552LL * (int)i;
    v4 = *(void **)((char *)this + v3 + 96);
    if ( v4 )
    {
      LocalFree(v4);
      *(_QWORD *)((char *)this + v3 + 96) = 0LL;
      *(_DWORD *)((char *)this + v3 + 88) = 0;
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v5 = (HKEY)*((_QWORD *)this + 151);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_DWORD *)this + 304) = 0;
    *((_QWORD *)this + 151) = 0LL;
  }
  CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::~CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>((struct _DPA **)this + 149);
}
