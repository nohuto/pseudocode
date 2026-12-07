/*
 * XREFs of SmpPathCanBeTrustedIsNotARedirection
 * Callers:
 *     SmpCheckFolderForRedirections
 *     SmpForceDeleteTargetFile
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     GetFinalPathNameByHandleW
 */

bool __fastcall SmpPathCanBeTrustedIsNotARedirection(HANDLE hFile, unsigned __int16 *a2, int a3)
{
  bool v3; // r14
  DWORD FinalPathNameByHandleW; // eax
  DWORD v8; // ebx
  unsigned int v9; // eax
  WCHAR *v10; // rdi
  const WCHAR *v11; // r8
  WCHAR *Heap; // rax
  __int64 v13; // rdx
  __int16 v14; // cx
  WCHAR szFilePath; // [rsp+30h] [rbp-248h] BYREF
  char v17; // [rsp+38h] [rbp-240h] BYREF

  v3 = 0;
  if ( *a2 >= 0xCu )
  {
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, &szFilePath, 0x104u, 0);
    v8 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW )
    {
      v9 = FinalPathNameByHandleW + 2;
      if ( v9 > 0x106 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, 2LL * v9);
        v10 = Heap;
        if ( !Heap )
        {
          return v3;
        }
        v8 = GetFinalPathNameByHandleW(hFile, Heap, v8, 0);
        if ( !v8 )
        {
LABEL_15:
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v10);
          return v3;
        }
        v11 = v10 + 4;
      }
      else
      {
        v10 = 0LL;
        v11 = (const WCHAR *)&v17;
      }
      if ( *a2 >= (unsigned __int64)(2LL * (int)v8) )
      {
        if ( a3 && v8 > 7 )
        {
          v13 = v8 - 4;
          v11[v8 - 3] = 0;
          ++v8;
          v14 = 92;
        }
        else
        {
          v13 = v8 - 4;
          v14 = 0;
        }
        v11[v13] = v14;
        v3 = RtlCompareUnicodeStrings((PCWCH)(*((_QWORD *)a2 + 1) + 8LL), v8 - 3, v11, v8 - 3, 1u) == 0;
      }
      if ( v10 )
      {
        goto LABEL_15;
      }
    }
  }
  return v3;
}
