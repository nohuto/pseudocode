/*
 * XREFs of ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 * Callers:
 *     ?bInitSpriteAware@RFONTOBJ@@QEAA_NAEAVXDCOBJ@@HK@Z
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     ?GrepGetStringBitmapW@@YAIAEAVDCOBJ@@PEAGIPEAUSTRINGBITMAP@@I@Z
 *     NtGdiGetETM
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetWidthTable
 *     NtGdiQueryFontAssocInfo
 * Callees:
 *     ??$GrepAcquireLockValidate@$04@@YAXXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 */

void __fastcall RFONTOBJ::vInit(RFONTOBJ *this, struct XDCOBJ *a2, int a3, unsigned int a4)
{
  __int64 v5; // rbx

  if ( (unsigned int)RFONTOBJ::bInit(this, a2, a3, a4) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)this + 504LL);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"RFONT_Cache", v5, 0LL);
    GreAcquireSemaphoreInternal(v5);
    GrepAcquireLockValidate<5>();
  }
}
