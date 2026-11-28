/*
 * XREFs of ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18002DB84 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180045A10 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180415AB0 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180415FE8 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180416CD8 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180418694 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180418DC4 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180419350 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804195BC (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198B0 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x180419C78 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A984 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x18041AACC (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x18043265C (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 */

__int64 CFSTransfer::CopyItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int a6,
        ...)
{
  void **v6; // r13
  CFSTransfer *v7; // rbp
  unsigned int v8; // r14d
  IShellItem *v11; // r15
  int inited; // ebx
  struct IShellItem *v13; // rdx
  unsigned int v14; // r8d
  unsigned int v15; // esi
  char v16; // r12
  signed int Error; // eax
  const unsigned __int16 *v18; // r8
  int v19; // r15d
  int ItemOfflineStatus; // eax
  int v21; // eax
  HRESULT v22; // eax
  unsigned int ppv; // [rsp+20h] [rbp-48h]
  char v25; // [rsp+70h] [rbp+8h] BYREF
  IShellItem *v26; // [rsp+80h] [rbp+18h]
  PCWSTR pszName; // [rsp+88h] [rbp+20h]
  void **v28; // [rsp+A0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v28 = va_arg(va1, void **);
  pszName = a4;
  v26 = a3;
  v6 = v28;
  v7 = (CFSTransfer *)(a1 - 8);
  v8 = a5;
  ppv = a5;
  *v28 = 0LL;
  v11 = a3;
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)(a1 - 8), a2, a3, 2u, ppv);
  if ( inited >= 0 )
  {
    inited = CFSTransfer::_SetNameDst(v7, a4);
    if ( inited >= 0 )
    {
      inited = *(_DWORD *)(a1 + 796);
      if ( inited >= 0 )
      {
        v14 = *(_DWORD *)(a1 + 208);
        v15 = 0;
        LODWORD(v28) = 0;
        v16 = 0;
        if ( CFSTransfer::_ShouldAttemptHardLink(v7, v13, v14, v8) )
        {
          if ( CreateHardLinkW(*(LPCWSTR *)(a1 + 248), *(LPCWSTR *)(a1 + 200), 0LL) )
          {
            inited = 0;
            goto LABEL_35;
          }
          Error = ResultFromKnownLastError();
          goto LABEL_20;
        }
        inited = CFSTransfer::_IsOperationUnderSameSyncRoot(
                   v7,
                   (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)va);
        if ( inited < 0 )
        {
LABEL_14:
          v15 = (unsigned int)v28;
          goto LABEL_35;
        }
        if ( (a6 & 2) != 0 && !StrCmpICW(*(LPCWSTR *)(a1 + 248), *(LPCWSTR *)(a1 + 200)) )
        {
          v16 = 1;
          if ( *(_BYTE *)(a1 + 224) )
            inited = CFSTransfer::_DownloadPlaceholderFileInPlace(v7, *(struct IShellItem **)(a1 + 192));
          else
            inited = 0;
          goto LABEL_14;
        }
        if ( (*(_BYTE *)(a1 + 208) & 0x10) != 0 )
        {
          inited = CFSTransfer::_OpenFileWithRetry(
                     v7,
                     *(const unsigned __int16 **)(a1 + 200),
                     0xA000000u,
                     (void **)(a1 + 88),
                     (enum FSITEMRESOURCEFLAGS *)&v25);
          if ( ShouldProceedWithOperation(inited) )
          {
            inited = CFSTransfer::_CreateFileWithRetry(
                       v7,
                       0LL,
                       v8,
                       (void **)(a1 + 96),
                       (enum FSITEMRESOURCEFLAGS *)&v25);
            if ( inited >= 0 )
            {
              v15 = (unsigned int)v28;
              if ( ((unsigned __int8)v28 & 8) == 0 )
                goto LABEL_35;
              Error = Windows::Internal::FilePlaceholderHelper::CopyExtrinsicPropertyStore(
                        *(LPCWCH *)(a1 + 200),
                        *(LPCWCH *)(a1 + 248),
                        v18);
              goto LABEL_20;
            }
          }
          goto LABEL_14;
        }
        v15 = (unsigned int)v28;
        v19 = (unsigned __int8)v28 & 8;
        if ( ((unsigned __int8)v28 & 8) == 0 )
        {
          ItemOfflineStatus = IShellItem_GetItemOfflineStatus(*(struct IShellItem **)(a1 + 192));
          if ( ItemOfflineStatus )
          {
            v21 = ItemOfflineStatus - 3;
            if ( v21 )
            {
              v11 = v26;
              if ( v21 == 1 )
                inited = -2144927674;
              else
                inited = -2144927678;
              goto LABEL_35;
            }
            inited = -2144927675;
          }
        }
        if ( inited >= 0 )
        {
          if ( *(_BYTE *)(a1 + 224) && v15 && !v19 )
          {
            v11 = v26;
            v16 = 1;
            Error = CFSTransfer::_PerformPlaceholderCopyWithRetry(v7, v26, v15, v8);
LABEL_20:
            inited = Error;
            goto LABEL_35;
          }
          inited = CFSTransfer::_PerformCopyFileWithRetry(v7, v8);
          v8 &= ~0x20u;
        }
        v11 = v26;
LABEL_35:
        if ( ShouldProceedWithOperation(inited) )
        {
          if ( (v8 & 0x100) != 0 || v16 )
            v22 = SHCreateItemFromRelativeName(v11, pszName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
          else
            v22 = CFSTransfer::_PerformCopyItemPostProcessing(v7, v8, a6, v15);
          inited = v22;
          if ( v22 >= 0 && (v8 & 0x800) == 0 )
            SHChangeNotify((*(_BYTE *)(a1 + 208) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 248), 0LL);
        }
      }
    }
  }
  switch ( *(_DWORD *)(a1 + 112) )
  {
    case 1:
      goto LABEL_49;
    case 2:
LABEL_48:
      *(_DWORD *)(a1 + 116) = 1;
      goto LABEL_50;
    case 3:
LABEL_49:
      *(_DWORD *)(a1 + 116) = 0;
      goto LABEL_50;
    case 4:
      goto LABEL_48;
  }
  *(_DWORD *)(a1 + 116) = 2;
LABEL_50:
  CFSTransfer::_ClearTransferInfo(v7);
  return (unsigned int)inited;
}
