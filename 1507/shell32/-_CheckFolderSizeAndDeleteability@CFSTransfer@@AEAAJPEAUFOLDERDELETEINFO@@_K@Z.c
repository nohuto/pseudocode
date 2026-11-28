/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804155F0
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180415010 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804155F0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x18028E740 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x180411DE8 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180414DD0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804155F0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckFolderSizeAndDeleteability(
        CFSTransfer *this,
        struct FOLDERDELETEINFO *a2,
        unsigned __int64 a3)
{
  __int64 result; // rax
  int v5; // edi
  void *v6; // rcx
  char *v7; // rax
  int updated; // esi
  __int64 v9; // rcx
  int v10; // edx
  BOOL NextFileW; // eax
  bool v12; // zf
  int v13; // eax
  int v14; // [rsp+40h] [rbp-48h]
  HANDLE hFindFile; // [rsp+48h] [rbp-40h]
  CFSTransfer *v16; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+98h] [rbp+10h]
  int v20; // [rsp+A8h] [rbp+20h]

  v14 = 0;
  v16 = (CFSTransfer *)((char *)this + 16);
  result = CFSTransfer::UpdateProgress(
             (CFSTransfer *)((char *)this + 16),
             *((_QWORD *)a2 + 1),
             *((_QWORD *)a2 + 1),
             *((_DWORD *)a2 + 4),
             *((_DWORD *)a2 + 4),
             *((_DWORD *)a2 + 5),
             *((_DWORD *)a2 + 5));
  v5 = result;
  if ( (int)result >= 0 )
  {
    if ( PathCchCombine((PWSTR)a2 + 532, 0x104uLL, (PCWSTR)a2 + 272, L"*.*") < 0 )
    {
      StringCchCopyW((char *)a2 + 24, 260LL, (char *)a2 + 544);
      v5 = -2147024690;
      goto LABEL_36;
    }
    hFindFile = FindFirstFileExW(
                  (LPCWSTR)a2 + 532,
                  FindExInfoStandard,
                  (char *)a2 + 1584,
                  FindExSearchNameMatch,
                  0LL,
                  2u);
    v6 = hFindFile;
    if ( hFindFile != (HANDLE)-1LL )
    {
      v7 = (char *)a2 + 1628;
      updated = 0;
      v18 = 0;
      while ( *(_WORD *)v7 == 46 && (!*((_WORD *)v7 + 1) || *((_WORD *)v7 + 1) == 46 && !*((_WORD *)v7 + 2)) )
      {
LABEL_32:
        if ( updated != -2144927689 )
        {
          NextFileW = FindNextFileW(v6, (LPWIN32_FIND_DATAW)((char *)a2 + 1584));
          v6 = hFindFile;
          v12 = !NextFileW;
          v7 = (char *)a2 + 1628;
          if ( !v12 )
            continue;
        }
        FindClose(hFindFile);
        goto LABEL_36;
      }
      v20 = 1;
      v14 = 1;
      if ( PathCchCombine((PWSTR)a2 + 532, 0x104uLL, (PCWSTR)a2 + 272, (PCWSTR)v7) < 0
        && (!*((_WORD *)a2 + 1074) || PathCchCombine((PWSTR)a2 + 532, 0x104uLL, (PCWSTR)a2 + 272, (PCWSTR)a2 + 1074) < 0) )
      {
        goto LABEL_20;
      }
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)a2 + v9 + 532) );
      if ( (unsigned __int64)(*((int *)a2 + 1) + 1LL + v9) > 0x104 )
        goto LABEL_20;
      if ( (*((_BYTE *)a2 + 1584) & 0x10) == 0 )
      {
        updated = CanDeletePath((LPCWSTR)a2 + 532);
        *((_QWORD *)a2 + 1) += GetFileSizeOnDisk(
                                 (const struct _WIN32_FIND_DATAW *)((char *)a2 + 1584),
                                 (unsigned __int16 *)a2 + 532);
        ++*((_DWORD *)a2 + 4);
        if ( *((_QWORD *)a2 + 1) > a3 )
          updated = -2144927689;
        goto LABEL_23;
      }
      updated = StringCchCopyW((char *)a2 + 544, 260LL, (char *)a2 + 1064);
      if ( updated >= 0 )
      {
        ++*((_DWORD *)a2 + 5);
        if ( (*((_DWORD *)a2 + 396) & 0x400) == 0 )
          updated = CFSTransfer::_CheckFolderSizeAndDeleteability(this, a2, a3);
        PathRemoveFileSpecW((LPWSTR)a2 + 272);
        v20 = 0;
      }
      else
      {
LABEL_20:
        updated = -2147024690;
      }
LABEL_23:
      v10 = ++v18;
      if ( updated >= 0 && v10 == 500 )
      {
        v18 = 0;
        updated = CFSTransfer::UpdateProgress(
                    v16,
                    *((_QWORD *)a2 + 1),
                    *((_QWORD *)a2 + 1),
                    *((_DWORD *)a2 + 4),
                    *((_DWORD *)a2 + 4),
                    *((_DWORD *)a2 + 5),
                    *((_DWORD *)a2 + 5));
      }
      if ( v5 >= 0 )
      {
        if ( v20 && updated < 0 )
          StringCchCopyW((char *)a2 + 24, 260LL, (char *)a2 + 1064);
        v5 = updated;
      }
      v6 = hFindFile;
      goto LABEL_32;
    }
LABEL_36:
    if ( v5 >= 0 )
    {
      v13 = CanDeletePath((LPCWSTR)a2 + 272);
      v5 = v13;
      if ( v13 < 0 )
      {
        if ( v13 == -2147024751 && v14 )
          return 0;
        else
          StringCchCopyW((char *)a2 + 24, 260LL, (char *)a2 + 544);
      }
    }
    return (unsigned int)v5;
  }
  return result;
}
