/*
 * XREFs of ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B5E74
 * Callers:
 *     SHELL32_CreateConflictInterrupt @ 0x18028E230 (SHELL32_CreateConflictInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CConflictInterrupt@@UEAAKXZ @ 0x1803B1E20 (-Release@CConflictInterrupt@@UEAAKXZ.c)
 *     ?_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@@Z @ 0x1803B4620 (-_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PE.c)
 */

__int64 __fastcall CConflictInterrupt::s_CreateInstance(
        const struct CONFIRM_CONFLICT_PARAMS *a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        IID *riid,
        void **ppv)
{
  int v9; // edi
  CConflictInterrupt *v10; // rax
  CConflictInterrupt *v11; // rbx

  *ppv = 0LL;
  if ( (unsigned int)(*((_DWORD *)a1 + 3) - 1) <= 1 )
  {
    v10 = (CConflictInterrupt *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 8) = 0;
      *(_QWORD *)v10 = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
      *((_QWORD *)v10 + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
      *((_QWORD *)v10 + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
      *((_DWORD *)v10 + 6) = 1;
      *((_DWORD *)v10 + 7) = 8;
      *((_DWORD *)v10 + 9) = 2;
      *((_QWORD *)v10 + 5) = 0LL;
      *((_QWORD *)v10 + 6) = 0LL;
      *((_QWORD *)v10 + 7) = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v9 = CConflictInterrupt::_Initialize(v11, a1, a2, a3);
      if ( v9 >= 0 )
        v9 = QISearch(v11, &`CConflictInterrupt::QueryInterface'::`2'::qit, riid, ppv);
      CConflictInterrupt::Release(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
