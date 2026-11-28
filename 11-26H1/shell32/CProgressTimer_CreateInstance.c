/*
 * XREFs of CProgressTimer_CreateInstance @ 0x1803C70CC
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x1803C7040 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CProgressTimer@@UEAAKXZ @ 0x1803C3C40 (-Release@CProgressTimer@@UEAAKXZ.c)
 *     ?_InitData@CProgressTimer@@AEAAXXZ @ 0x1803C5E74 (-_InitData@CProgressTimer@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressTimer_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  char *v5; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = (char *)operator new(0x2320uLL);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CProgressTimer::`vftable';
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
    CProgressTimer::_InitData((LARGE_INTEGER *)v5);
    *((_QWORD *)v5 + 1110) = 0LL;
    *((_DWORD *)v5 + 2216) = 0;
    *((_QWORD *)v5 + 1109) = 0LL;
    *((_DWORD *)v5 + 2217) = 99;
    v4 = QISearch(v5, &stru_1806229B0, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, a3);
    CProgressTimer::Release((CProgressTimer *)v5);
  }
  return v4;
}
