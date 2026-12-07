/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, int a4)
{
  HANDLE FileW; // rax
  void *v7; // rcx
  int v8; // edi
  char *v9; // rsi
  __int64 v10; // rbx
  void *v11; // r10
  void *v12; // r10
  void *v14; // [rsp+40h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-40h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v8 = ResultFromWin32Handle(FileW, &hObject);
  v9 = (char *)hObject;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a2[v10] );
    v14 = 0LL;
    v8 = CTCoAllocPolicy::Alloc(v7, 1, (unsigned int)(2 * v10 + 26), &v14);
    if ( v8 >= 0 )
    {
      v11 = v14;
      *(_BYTE *)v14 = 0;
      *((_DWORD *)v11 + 4) = 2 * v10 + 2;
      v8 = StringCchCopyW((unsigned __int16 *)v11 + 10, (unsigned int)(v10 + 1), a2);
      if ( v8 >= 0 )
      {
        v8 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(v9, v12, 2 * v10 + 26, a4);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v14);
  }
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v9);
  }
  return (unsigned int)v8;
}
