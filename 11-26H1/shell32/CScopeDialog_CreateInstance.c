/*
 * XREFs of CScopeDialog_CreateInstance @ 0x180453C50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CScopeDialog@@UEAAKXZ @ 0x180450390 (-Release@CScopeDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CScopeDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CScopeDialog *v6; // rax
  CScopeDialog *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CScopeDialog *)operator new(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *(_QWORD *)v6 = &CScopeDialog::`vftable'{for `IScopeDialog'};
    *((_QWORD *)v6 + 1) = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
    *((_QWORD *)v6 + 2) = &CScopeDialog::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 3) = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
    *((_QWORD *)v6 + 4) = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
    *((_QWORD *)v6 + 20) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 18) = 0LL;
    *((_QWORD *)v6 + 19) = 0LL;
    *((_QWORD *)v6 + 23) = 0LL;
    *((_QWORD *)v6 + 27) = 0LL;
    v5 = QISearch(v6, &stru_180624410, a2, a3);
    CScopeDialog::Release(v7);
  }
  return v5;
}
