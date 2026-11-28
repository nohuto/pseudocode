/*
 * XREFs of ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180457754
 * Callers:
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180457920 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x18013474C (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1801C9420 (-Release@CTravelEntry@@UEAAKXZ.c)
 */

__int64 __fastcall CTravelEntry::Clone(CTravelEntry *this, struct CTravelEntry **a2)
{
  CTravelEntry *v5; // rax
  CTravelEntry *v6; // rbx
  int v7; // ebp
  unsigned int v8; // edi
  const WCHAR *v9; // rcx
  PWSTR v10; // rax
  const WCHAR *v11; // rcx
  PWSTR v12; // rax
  const ITEMIDLIST *v13; // rcx
  LPITEMIDLIST v14; // rax
  _OWORD *v15; // rax
  void *v16; // rcx
  HGLOBAL v17; // rax

  *a2 = 0LL;
  if ( *((_DWORD *)this + 9) == 3 )
    return 2147500037LL;
  v5 = (CTravelEntry *)operator new(0x90uLL);
  v6 = v5;
  if ( !v5 )
  {
    v6 = 0LL;
    v8 = -2147024882;
    goto LABEL_25;
  }
  *((_DWORD *)v5 + 8) = 1;
  *(_QWORD *)v5 = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_QWORD *)v5 + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_QWORD *)v5 + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_QWORD *)v5 + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  *((_QWORD *)v5 + 5) = 0LL;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 10) = 0LL;
  *((_QWORD *)v5 + 11) = 0LL;
  *((_QWORD *)v5 + 12) = 0LL;
  *((_QWORD *)v5 + 13) = 0LL;
  *((_QWORD *)v5 + 14) = 0LL;
  *((_QWORD *)v5 + 16) = 0LL;
  v7 = 0;
  *((_DWORD *)v5 + 9) = *((_DWORD *)this + 9);
  v8 = -2147024882;
  *((_DWORD *)v5 + 18) = *((_DWORD *)this + 18);
  *((_DWORD *)v5 + 19) = *((_DWORD *)this + 19);
  v9 = (const WCHAR *)*((_QWORD *)this + 10);
  if ( v9 )
  {
    v10 = StrDupW(v9);
    *((_QWORD *)v6 + 10) = v10;
    if ( !v10 )
      v7 = -2147024882;
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 11);
  if ( v11 )
  {
    v12 = StrDupW(v11);
    *((_QWORD *)v6 + 11) = v12;
    if ( !v12 )
      v7 = -2147024882;
  }
  v13 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
  if ( v13 )
  {
    v14 = ILClone(v13);
    *((_QWORD *)v6 + 7) = v14;
    if ( !v14 )
      v7 = -2147024882;
  }
  else
  {
    *((_QWORD *)v6 + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    v15 = operator new(0x10uLL);
    if ( v15 )
      *v15 = *(_OWORD *)*((_QWORD *)this + 5);
    *((_QWORD *)v6 + 5) = v15;
    if ( !v15 )
      v7 = -2147024882;
  }
  v16 = (void *)*((_QWORD *)this + 8);
  if ( v16 )
  {
    v17 = CloneHGlobal(v16);
    *((_QWORD *)v6 + 8) = v17;
    if ( !v17 )
      goto LABEL_26;
  }
  v8 = v7;
  if ( v7 < 0 )
  {
LABEL_25:
    if ( !v6 )
      goto LABEL_22;
LABEL_26:
    CTravelEntry::Release(v6);
    return v8;
  }
LABEL_22:
  *a2 = v6;
  return v8;
}
