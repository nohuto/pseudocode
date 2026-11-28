/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006BCF4
 * Callers:
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x180017EA0 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006B3F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18006B600 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x180128734 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x18023A130 (-QueryContinue@CRunnableTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CCollectionTask@@UEAAJXZ @ 0x18042F590 (-InternalResumeRT@CCollectionTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x18042F630 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180442254 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x18044278C (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180442980 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18046CFFC (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18046E600 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180552410 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::ShouldContinue(CRunnableTask *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 16) )
  {
    result = 2147500037LL;
    if ( *((_DWORD *)this + 11) == 2 )
      return 2147483658LL;
  }
  return result;
}
