/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
    {
      goto LABEL_3;
    }
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *((_QWORD *)this + 4) = FirstFile;
    v8 = FirstFile + 1 == 0LL;
  }
  else
  {
    v8 = !FindNextFileW(v5, a3);
  }
  if ( v8 )
  {
    result = ResultFromKnownLastError();
  }
  else
  {
    result = 0;
  }
LABEL_3:
  if ( a2 )
  {
    if ( result >= 0 )
    {
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), a3->cFileName);
    }
  }
  return result;
}
