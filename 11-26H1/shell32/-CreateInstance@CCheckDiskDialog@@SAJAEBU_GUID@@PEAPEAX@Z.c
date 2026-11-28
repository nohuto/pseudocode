/*
 * XREFs of ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D4080
 * Callers:
 *     CCheckDiskDialog_CreateInstance @ 0x1802D8DB0 (CCheckDiskDialog_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1802D6460 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 *     InitCommonControlsEx @ 0x18057B5E4 (InitCommonControlsEx.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCheckDiskDialog::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  char *v5; // rbx
  INITCOMMONCONTROLSEX picce; // [rsp+28h] [rbp-30h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (char *)operator new(0x130uLL);
  if ( v5 )
  {
    *(_QWORD *)v5 = &CCheckDiskDialog::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 10) = -2147418113;
    *(_QWORD *)(v5 + 76) = 0LL;
    *(_QWORD *)(v5 + 84) = 0LL;
    *((_DWORD *)v5 + 23) = 0;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    *((_DWORD *)v5 + 30) = 0;
    *((_DWORD *)v5 + 32) = 0;
    picce.dwSize = 8;
    picce.dwICC = 32;
    InitCommonControlsEx(&picce);
    v4 = QISearch(v5, &`CCheckDiskDialog::QueryInterface'::`2'::qit, riid, ppv);
    CCheckDiskDialog::Release((CCheckDiskDialog *)v5);
  }
  return v4;
}
