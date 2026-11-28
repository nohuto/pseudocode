/*
 * XREFs of ??1CUADBLog@@MEAA@XZ @ 0x1804C53D8
 * Callers:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804C5500 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18007B130 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18007C100 (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

void __fastcall CUADBLog::~CUADBLog(CUADBLog *this)
{
  HLOCAL *v2; // rbx
  int v3; // esi

  *(_QWORD *)this = &CUADBLog::`vftable';
  v2 = (HLOCAL *)((char *)this + 96);
  v3 = 0;
  do
  {
    if ( *v2 )
    {
      LocalFree(*v2);
      *v2 = 0LL;
      *((_DWORD *)v2 - 2) = 0;
    }
    ++v3;
    v2 += 69;
  }
  while ( (unsigned __int64)v3 < 2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CUADBLog::SetRoot(this, 0LL, 0);
  if ( *((_QWORD *)this + 149) )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 149);
  }
}
