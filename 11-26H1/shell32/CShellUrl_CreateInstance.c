/*
 * XREFs of CShellUrl_CreateInstance @ 0x1801D0B70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801D49E0 (-Release@CShellUrl@@UEAAKXZ.c)
 */

__int64 __fastcall CShellUrl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = operator new(0x78uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CShellUrl::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    v6 = QISearch(v5, &stru_1806247D0, a2, a3);
    CShellUrl::Release((CShellUrl *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
