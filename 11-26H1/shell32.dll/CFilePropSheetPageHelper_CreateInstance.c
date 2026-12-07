/*
 * XREFs of CFilePropSheetPageHelper_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFilePropSheetPageHelper@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFilePropSheetPageHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CFilePropSheetPageHelper *v5; // rax
  CFilePropSheetPageHelper *v6; // rax
  CFilePropSheetPageHelper *v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = (CFilePropSheetPageHelper *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CFilePropSheetPageHelper::CFilePropSheetPageHelper(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, a2, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3946LL,
        (__int64)"shell\\shell32\\mulprsht.cpp",
        (const char *)(unsigned int)v8);
    }
    CFilePropSheetPageHelper::Release(v7);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3945LL,
      (__int64)"shell\\shell32\\mulprsht.cpp",
      (const char *)0x8007000ELL);
  }
  return v9;
}
