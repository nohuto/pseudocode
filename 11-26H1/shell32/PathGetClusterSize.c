/*
 * XREFs of PathGetClusterSize @ 0x180055968
 * Callers:
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1800557FC (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180055B44 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE38 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803CE340 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x1801D0558 (-GetClusterSize@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     wcsncmp_0 @ 0x1805CBA68 (wcsncmp_0.c)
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
    goto LABEL_6;
  ClusterSize = 0;
  AcquireSRWLockShared(&stru_18072AFF0);
  if ( !wcsncmp_0(a1, word_18072B010, (unsigned int)MaxCount) )
    ClusterSize = dword_18072B000;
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
      if ( (int)CMountPoint::GetMountPoint(a1, 1u, (struct CMountPoint **)NumberOfFreeClusters) >= 0 )
      {
        ClusterSize = CMountPoint::GetClusterSize(*(CMountPoint **)NumberOfFreeClusters);
        CMountPoint::Release(*(CMountPoint **)NumberOfFreeClusters);
LABEL_12:
        if ( ClusterSize )
          goto LABEL_14;
      }
    }
    ClusterSize = 512;
LABEL_14:
    AcquireSRWLockExclusive(&stru_18072AFF0);
    StringCchCopyW(word_18072B010, 0x104uLL, pszPath);
    v4 = -1LL;
    do
      ++v4;
    while ( word_18072B010[v4] );
    MaxCount = v4;
    dword_18072B000 = ClusterSize;
    ReleaseSRWLockExclusive(&stru_18072AFF0);
  }
  return ClusterSize;
}
