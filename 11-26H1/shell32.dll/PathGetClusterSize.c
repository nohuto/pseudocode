/*
 * XREFs of PathGetClusterSize
 * Callers:
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ
 * Callees:
 *     ?GetClusterSize@CMountPoint@@QEAAKXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     wcsncmp_0
 */

__int64 __fastcall PathGetClusterSize(unsigned __int16 *a1)
{
  DWORD ClusterSize; // ebx
  size_t v4; // rax
  DWORD BytesPerSector; // [rsp+30h] [rbp-D0h] BYREF
  DWORD SectorsPerCluster; // [rsp+34h] [rbp-CCh] BYREF
  DWORD NumberOfFreeClusters[2]; // [rsp+38h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !MaxCount )
  {
    goto LABEL_6;
  }
  ClusterSize = 0;
  AcquireSRWLockShared(&stru_18072AFF0);
  if ( !wcsncmp_0(a1, word_18072B010, (unsigned int)MaxCount) )
  {
    ClusterSize = dword_18072B000;
  }
  ReleaseSRWLockShared(&stru_18072AFF0);
  if ( !ClusterSize )
  {
LABEL_6:
    StringCchCopyW(pszPath, 0x104uLL, a1);
    PathStripToRootW(pszPath);
    if ( PathIsUNCW(pszPath) )
    {
      SectorsPerCluster = 0;
      BytesPerSector = 0;
      TotalNumberOfClusters[0] = 0;
      NumberOfFreeClusters[0] = 0;
      if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(pszPath, &SectorsPerCluster, &BytesPerSector, NumberOfFreeClusters, TotalNumberOfClusters) )
      {
        ClusterSize = SectorsPerCluster * BytesPerSector;
        goto LABEL_12;
      }
    }
    else
    {
      *(_QWORD *)NumberOfFreeClusters = 0LL;
      if ( (int)CMountPoint::GetMountPoint(a1, 1, (struct CMountPoint **)NumberOfFreeClusters) >= 0 )
      {
        ClusterSize = CMountPoint::GetClusterSize(*(CMountPoint **)NumberOfFreeClusters);
        CMountPoint::Release(*(CMountPoint **)NumberOfFreeClusters);
LABEL_12:
        if ( ClusterSize )
        {
          goto LABEL_14;
        }
      }
    }
    ClusterSize = 512;
LABEL_14:
    AcquireSRWLockExclusive(&stru_18072AFF0);
    StringCchCopyW(word_18072B010, 0x104uLL, pszPath);
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( word_18072B010[v4] );
    MaxCount = v4;
    dword_18072B000 = ClusterSize;
    ReleaseSRWLockExclusive(&stru_18072AFF0);
  }
  return ClusterSize;
}
