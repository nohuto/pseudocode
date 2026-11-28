/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180029724
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800293D4 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801742A0 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x1804AA928 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HANDLE FileW; // rax
  void *v4; // rcx
  int v5; // edi
  char *v6; // rsi
  __int64 v7; // rbx
  void *v8; // r10
  void *v9; // r10
  void *v11; // [rsp+40h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-40h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v5 = ResultFromWin32Handle(FileW, &hObject);
  v6 = (char *)hObject;
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    v11 = 0LL;
    v5 = CTCoAllocPolicy::Alloc(v4, 1u, (unsigned int)(2 * v7 + 26), &v11);
    if ( v5 >= 0 )
    {
      v8 = v11;
      *(_BYTE *)v11 = 0;
      *((_DWORD *)v8 + 4) = 2 * v7 + 2;
      v5 = StringCchCopyW((unsigned __int16 *)v8 + 10, (unsigned int)(v7 + 1), a2);
      if ( v5 >= 0 )
        v5 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(v6, v9, 2 * (int)v7 + 26);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)v5;
}
