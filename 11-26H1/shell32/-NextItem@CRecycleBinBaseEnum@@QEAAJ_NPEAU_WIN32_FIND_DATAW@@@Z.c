/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x18002A95C
 * Callers:
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180026660 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800282F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18002A840 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1801D9CC0 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804AAB50 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall CRecycleBinBaseEnum::NextItem(CRecycleBinBaseEnum *this, char a2, struct _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  int result; // eax
  bool v8; // zf
  char *FirstFile; // rax
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 == (void *)-1LL )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
    if ( result < 0 )
      goto LABEL_3;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *((_QWORD *)this + 4) = FirstFile;
    v8 = FirstFile + 1 == 0LL;
  }
  else
  {
    v8 = !FindNextFileW(v5, a3);
  }
  if ( v8 )
    result = ResultFromKnownLastError();
  else
    result = 0;
LABEL_3:
  if ( a2 )
  {
    if ( result >= 0 )
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), a3->cFileName);
  }
  return result;
}
