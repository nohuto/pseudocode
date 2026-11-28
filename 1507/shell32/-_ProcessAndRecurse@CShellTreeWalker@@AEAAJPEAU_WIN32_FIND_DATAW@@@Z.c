/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18038C37C
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18038C4F8 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     SHGetCompressedFileSizeW @ 0x18024CF4C (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024EBEC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x18024F684 (PathGetClusterSize.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x18038C160 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_PathAppendNoStomp@@YAHPEAGKPEBG@Z @ 0x18038C2E8 (-_PathAppendNoStomp@@YAHPEAGKPEBG@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18038C4F8 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 */

__int64 __fastcall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  unsigned int v4; // ebx
  WCHAR *v5; // rbp
  unsigned int v6; // eax
  unsigned __int16 *v7; // r15
  __int64 QuadPart; // rbp
  char v9; // r14
  union _ULARGE_INTEGER v10; // rbx
  union _ULARGE_INTEGER v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( (a2->dwFileAttributes & 0x10) == 0 )
  {
    ++*((_DWORD *)this + 6);
    v7 = (unsigned __int16 *)((char *)this + 56);
    v12.LowPart = a2->nFileSizeLow;
    QuadPart = 0LL;
    v9 = 1;
    v12.HighPart = a2->nFileSizeHigh;
    v10 = v12;
    *((_QWORD *)this + 5) += v12.QuadPart;
    if ( !(unsigned int)_PathAppendNoStomp((char *)this + 56, (__int64)a2, a2->cFileName) )
      goto LABEL_18;
    if ( !GetFileAllStreamAllocationSize(v7, *((_DWORD *)this + 8), &v12) )
    {
      if ( (a2->dwFileAttributes & 0xA00) == 0 )
        goto LABEL_17;
      v12.LowPart = SHGetCompressedFileSizeW(v7, &v12.HighPart);
    }
    QuadPart = v12.QuadPart;
    v9 = 0;
LABEL_17:
    PathRemoveFileSpecW(v7);
    if ( !v9 )
    {
LABEL_19:
      *((_QWORD *)this + 6) += QuadPart;
      return (unsigned int)CShellTreeWalker::_CallCallBacks(this, 1, a2, QuadPart);
    }
LABEL_18:
    QuadPart = *((unsigned int *)this + 8)
             * ((*((unsigned int *)this + 8) + v10.QuadPart - 1)
              / *((unsigned int *)this + 8));
    goto LABEL_19;
  }
  ++*((_DWORD *)this + 5);
  if ( (a2->dwFileAttributes & 0x400) == 0 || (*((_BYTE *)this + 12) & 0x20) != 0 )
  {
    v5 = (WCHAR *)((char *)this + 56);
    if ( (unsigned int)_PathAppendNoStomp((char *)this + 56, (__int64)a2, a2->cFileName) )
    {
      ++*((_DWORD *)this + 7);
      v6 = CShellTreeWalker::_CallCallBacks(this, 2, a2, 0LL);
      v4 = v6;
      if ( v6 )
      {
        if ( v6 == 1 )
          v4 = 0;
      }
      else if ( *((_DWORD *)this + 5) <= *((_DWORD *)this + 4) )
      {
        v4 = CShellTreeWalker::_WalkCurrentFolder(this);
      }
      CShellTreeWalker::_CallCallBacks(this, 3, 0LL, 0LL);
      PathRemoveFileSpecW(v5);
      *((_DWORD *)this + 8) = PathGetClusterSize(v5);
    }
  }
  --*((_DWORD *)this + 5);
  return v4;
}
