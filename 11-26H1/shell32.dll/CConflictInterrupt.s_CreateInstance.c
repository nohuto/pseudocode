/*
 * XREFs of ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     SHELL32_CreateConflictInterrupt
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@@Z
 *     ?Release@CConflictInterrupt@@UEAAKXZ
 */

__int64 __fastcall CConflictInterrupt::s_CreateInstance(
        const struct CONFIRM_CONFLICT_PARAMS *a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        IID *riid,
        void **ppv)
{
  int v9; // edi
  char *v10; // rax
  void *v11; // rbx

  *ppv = 0LL;
  if ( (unsigned int)(*((_DWORD *)a1 + 3) - 1) <= 1 )
  {
    v10 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 6) = 1;
      *(_QWORD *)v10 = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
      *((_QWORD *)v10 + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
      *((_QWORD *)v10 + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
      *(_QWORD *)(v10 + 28) = 8LL;
      *((_DWORD *)v10 + 9) = 2;
      *((_QWORD *)v10 + 5) = 0LL;
      *((_QWORD *)v10 + 6) = 0LL;
      *((_QWORD *)v10 + 7) = 0LL;
      v9 = CConflictInterrupt::_Initialize((CConflictInterrupt *)v10, a1, a2, a3);
      if ( v9 >= 0 )
      {
        v9 = QISearch(v11, &`CConflictInterrupt::QueryInterface'::`2'::qit, riid, ppv);
      }
      CConflictInterrupt::Release((CConflictInterrupt *)v11);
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
