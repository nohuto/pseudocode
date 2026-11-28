/*
 * XREFs of ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006503C
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180065118 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18020683C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::s_CreateInstance(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  __int128 v8; // xmm0
  unsigned int v9; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x4B0uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
    *((_QWORD *)v6 + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 3) = 0LL;
    v8 = (__int128)*a1;
    *((_DWORD *)v6 + 293) = 1;
    *((_OWORD *)v6 + 2) = v8;
    *((_QWORD *)v6 + 148) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_BYTE *)v6 + 1192) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = QISearch(
           (void *)v7,
           &`CFolderTypeDescription::QueryInterface'::`2'::qit,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a3);
    if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v7 = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
      *((_QWORD *)v7 + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
      CFolderTypeDescription::_Reset((CFolderTypeDescription *)v7);
      CZeroInitNew::operator delete((void *)v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
