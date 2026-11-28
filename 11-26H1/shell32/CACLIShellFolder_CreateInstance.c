/*
 * XREFs of CACLIShellFolder_CreateInstance @ 0x1804660B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1801C93E0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CACLIShellFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLIShellFolder *v5; // rax
  CACLIShellFolder *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CACLIShellFolder *)operator new(0x290uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 14) = 1;
    *(_QWORD *)v5 = &CACLIShellFolder::`vftable'{for `IEnumString'};
    *((_DWORD *)v5 + 159) = 3;
    *((_QWORD *)v5 + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
    *((_QWORD *)v5 + 10) = 0LL;
    *((_QWORD *)v5 + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
    *((_QWORD *)v5 + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v5 + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 78) = 0LL;
    *((_QWORD *)v5 + 81) = 0LL;
    v7 = QISearch(v5, &stru_1805F8110, a2, a3);
    CACLIShellFolder::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
