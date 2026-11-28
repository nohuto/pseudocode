/*
 * XREFs of CACLIShellFolder_CreateInstance @ 0x180104D60
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180103A60 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CACLIShellFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x288);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[9] = 0LL;
    v5[10] = 0LL;
    v5[77] = 0LL;
    v5[80] = 0LL;
    *v5 = &CACLIShellFolder::`vftable'{for `IEnumString'};
    v5[1] = &CACLIShellFolder::`vftable'{for `IACList2'};
    v5[2] = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
    v5[3] = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
    v5[4] = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
    v5[5] = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
    *((_DWORD *)v5 + 12) = 1;
    *((_DWORD *)v5 + 157) = 3;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180618200, a2, a3);
    CACLIShellFolder::Release((CACLIShellFolder *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
