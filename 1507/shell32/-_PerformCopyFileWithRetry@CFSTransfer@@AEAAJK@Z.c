/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804195BC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x180412A58 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x1804173B0 (-_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180417E5C (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18041AC48 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18041AD54 (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x18043378C (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     SetPlaceholderReparsePointByHandle @ 0x180581CF4 (SetPlaceholderReparsePointByHandle.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, unsigned int a2)
{
  char v3; // r15
  HRESULT ShouldRetryCopy; // ebx
  char v6; // bp
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  unsigned int v8; // r9d
  HRESULT v9; // eax
  int PlaceholderFile; // r14d
  int v11; // eax
  HRESULT v12; // edi
  HRESULT v13; // eax
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v6 = 0;
  while ( ShouldRetryCopy == 2555908 || v3 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 201);
    if ( ShouldRetryCopy >= 0 )
    {
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(this, a2);
      if ( v3 )
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      if ( *((_BYTE *)this + 232) )
        ShouldRetryCopy = Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
                            *((Windows::Internal::FilePlaceholderHelper **)this + 26),
                            0LL,
                            *((_DWORD *)this + 44),
                            v8);
      if ( ShouldRetryCopy >= 0 )
      {
        v9 = CopyFile2(*((PCWSTR *)this + 26), *((PCWSTR *)this + 32), &pExtendedParameters);
        ShouldRetryCopy = v9;
        if ( v9 < 0 )
        {
          ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v9, a2);
          if ( ShouldRetryCopy >= 0 )
            ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 26), *((PCWSTR *)this + 32), &pExtendedParameters);
        }
      }
      v3 = 0;
      if ( !*((_BYTE *)this + 232) )
        goto LABEL_23;
      if ( (unsigned __int64)(*((_QWORD *)this + 12) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v11 = Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
                *((Windows::Internal::FilePlaceholderHelper **)this + 26),
                0LL,
                *((_DWORD *)this + 44),
                v8);
      }
      else
      {
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 12);
        PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
                            *((_QWORD *)this + 26),
                            0x40000000LL,
                            3LL);
        if ( PlaceholderFile < 0 )
          goto LABEL_20;
        v11 = SetPlaceholderReparsePointByHandle(*((HANDLE *)this + 12));
      }
      PlaceholderFile = v11;
LABEL_20:
      if ( ShouldRetryCopy >= 0 )
      {
        v6 = 1;
        ShouldRetryCopy = SetPlaceholderReparsePointByHandle(*((HANDLE *)this + 13));
        if ( ShouldRetryCopy < 0 )
          goto LABEL_25;
        ShouldRetryCopy = PlaceholderFile;
      }
LABEL_23:
      if ( v6 && ShouldRetryCopy >= 0 )
        goto LABEL_2;
LABEL_25:
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 22);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        if ( *((_BYTE *)this + 84) )
        {
          *((_BYTE *)this + 84) = 0;
          *((_BYTE *)this + 128) = 0;
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 12);
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
        }
        ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((LPCWSTR *)this + 32));
        }
        else
        {
          v3 = 1;
          v6 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v12 = ShouldRetryCopy;
        if ( ShouldRetryCopy == -2147018896 )
          v6 = 1;
        if ( v6 && ShouldRetryCopy != -2147024713 && DeleteFileWithRetry(*((LPCWSTR *)this + 32)) )
          v6 = 0;
        if ( ((*((_DWORD *)this + 30) - 1) & 0xFFFFFFFD) != 0 )
          v13 = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)this, ShouldRetryCopy, a2);
        else
          v13 = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, ShouldRetryCopy, a2, 0LL);
        ShouldRetryCopy = v13;
        if ( v13 == 2555907 )
          ShouldRetryCopy = v12;
      }
    }
  }
  if ( ShouldRetryCopy >= 0 && !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
    CFSTransfer::_StampMotWOnDestFileIfNeeded(this);
  return (unsigned int)ShouldRetryCopy;
}
