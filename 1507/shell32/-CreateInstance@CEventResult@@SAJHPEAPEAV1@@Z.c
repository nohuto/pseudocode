/*
 * XREFs of ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800B0EE0
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x18046A59C (-Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D7C3C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800B1000 (-Release@CEventResult@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEventResult::CreateInstance(int a1, struct CEventResult **a2)
{
  signed int Error; // edi
  struct CEventResult *v5; // rax
  struct CEventResult *v6; // rbx
  HANDLE EventW; // rax

  Error = -2147024882;
  v5 = (struct CEventResult *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    *(_DWORD *)v5 = 1;
    *((_DWORD *)v5 + 4) = -2147467259;
    *((_DWORD *)v5 + 5) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  *a2 = v6;
  if ( v6 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v6 + 1) = EventW;
    if ( EventW )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        CEventResult::Release(*a2);
        *a2 = 0LL;
      }
    }
  }
  return (unsigned int)Error;
}
