/*
 * XREFs of AddToDirList @ 0x1802BC028
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804CF2D0 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     IsInDirList @ 0x1802BC118 (IsInDirList.c)
 */

int __fastcall AddToDirList(__int64 *a1, const WCHAR *a2)
{
  HGLOBAL v4; // rax
  int v5; // esi
  unsigned __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx

  LODWORD(v4) = IsInDirList();
  if ( !(_DWORD)v4 )
  {
    if ( !*a1 )
    {
      v4 = GlobalAlloc(0x40u, 0x410uLL);
      *a1 = (__int64)v4;
      if ( !v4 )
        return (int)v4;
      *((_DWORD *)a1 + 2) = 1040;
      *((_DWORD *)a1 + 3) = 1;
    }
    LODWORD(v4) = lstrlenW(a2);
    v5 = (int)v4;
    v6 = 2LL * (unsigned int)((_DWORD)v4 + 1);
    if ( v6 < 0x410 )
    {
      v7 = *((unsigned int *)a1 + 2);
      if ( v6 <= v7 - 2 * (unsigned __int64)*((unsigned int *)a1 + 3) )
      {
LABEL_9:
        StringCchCopyW(
          (STRSAFE_LPWSTR)(*a1 + 2LL * (unsigned int)(*((_DWORD *)a1 + 3) - 1)),
          ((unsigned __int64)(unsigned int)v7 >> 1) - (unsigned int)(*((_DWORD *)a1 + 3) - 1),
          a2);
        v8 = (unsigned int)(v5 + *((_DWORD *)a1 + 3));
        v9 = *a1;
        *((_DWORD *)a1 + 3) = v8 + 1;
        LODWORD(v4) = 0;
        *(_WORD *)(v9 + 2 * v8) = 0;
        return (int)v4;
      }
      v4 = GlobalReAlloc((HGLOBAL)*a1, v7 + 1040, 0x42u);
      if ( v4 )
      {
        *((_DWORD *)a1 + 2) += 1040;
        LODWORD(v7) = *((_DWORD *)a1 + 2);
        *a1 = (__int64)v4;
        goto LABEL_9;
      }
    }
  }
  return (int)v4;
}
