/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x180471EF8
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x180474790 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180473980 (-Release@-$CTSmartObj@PEAUPrintFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        void *pData,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        HANDLE *pHandle)
{
  unsigned int v5; // ebx
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  v5 = 0;
  if ( pHandle )
    *pHandle = 0LL;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      v8[1] = 0;
      v8[2] = 0;
      v8[4] = 0;
      *(_WORD *)v8 = 0;
      *((_BYTE *)v8 + 2) = 0;
      *((_BYTE *)v8 + 12) = 0;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2);
    *(_QWORD *)a2 = v9;
    if ( v9 )
    {
      v5 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, pData, 0x1000u, 0LL, pHandle) )
        *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
