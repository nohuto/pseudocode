/*
 * XREFs of SHCreateDrvExtIcon @ 0x180151F80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CExtractIconBase@@QEAA@XZ @ 0x180152030 (--0CExtractIconBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateDrvExtIcon(PCWSTR pszSrch, __int64 a2, _QWORD *a3)
{
  CExtractIconBase *v6; // rax
  CExtractIconBase *v7; // rdi
  PWSTR v8; // rax
  unsigned int v9; // ebx

  *a3 = 0LL;
  v6 = (CExtractIconBase *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    CExtractIconBase::CExtractIconBase(v6);
    *((_QWORD *)v7 + 3) = 0LL;
    *(_QWORD *)v7 = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v7 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    v8 = StrDupW(pszSrch);
    *((_QWORD *)v7 + 3) = v8;
    if ( v8 )
      v9 = (**(__int64 (__fastcall ***)(CExtractIconBase *, __int64, _QWORD *))v7)(v7, a2, a3);
    else
      v9 = -2147024882;
    (*(void (__fastcall **)(CExtractIconBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
