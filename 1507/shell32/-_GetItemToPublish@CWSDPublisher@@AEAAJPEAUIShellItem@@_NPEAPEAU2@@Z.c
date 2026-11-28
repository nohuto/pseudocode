/*
 * XREFs of ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x180365A64
 * Callers:
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180364E88 (-_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAP.c)
 *     ?_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x180365054 (-_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18036474C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_EnsureKnownFolderPaths@CWSDPublisher@@AEAAJXZ @ 0x1803654FC (-_EnsureKnownFolderPaths@CWSDPublisher@@AEAAJXZ.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     MapLocalToNetworkItem @ 0x18050BB7C (MapLocalToNetworkItem.c)
 */

__int64 __fastcall CWSDPublisher::_GetItemToPublish(
        CWSDPublisher *this,
        struct IShellItem *a2,
        __int64 a3,
        struct IShellItem **a4)
{
  int v7; // esi
  int v8; // r8d
  int Related; // eax
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = CWSDPublisher::_EnsureKnownFolderPaths((PWSTR *)this);
  if ( v7 >= 0 )
  {
    Related = _GetRelatedItem<IIdentityName>(
                (_DWORD)a2,
                0,
                v8,
                (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (__int64)SecuritySet);
    v7 = Related;
    if ( Related >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**(_QWORD **)SecuritySet + 40LL))(
              *(_QWORD *)SecuritySet,
              2147844096LL,
              &pszPath);
      v7 = v10;
      if ( v10 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0xBCu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v10);
        goto LABEL_41;
      }
      v7 = -2147467259;
      if ( PathIsRootW(pszPath) )
      {
        v11 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) == 0 )
          goto LABEL_37;
        v12 = 187;
LABEL_36:
        WPP_SF_S(*(_QWORD *)(v11 + 96), v12, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, pszPath);
LABEL_37:
        CoTaskMemFree((LPVOID)pszPath);
LABEL_41:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        return (unsigned int)v7;
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0xB5u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          pszPath);
      if ( PathIsPrefixW(*((LPCWSTR *)this + 140), pszPath) )
      {
        if ( !(unsigned int)IsLibrary(a2) )
        {
          v11 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) == 0 )
          {
            goto LABEL_37;
          }
          v12 = 183;
          goto LABEL_36;
        }
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
        {
          v15 = 182;
LABEL_27:
          WPP_SF_S(*(_QWORD *)(v14 + 96), v15, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, pszPath);
        }
      }
      else
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)SecuritySet + 48LL))(
               *(_QWORD *)SecuritySet,
               541065216LL,
               &v20) < 0
          || (v20 & 0x20000000) == 0
          || (v20 & 0x400000) != 0
          || CompareStringOrdinal(pszPath, -1, *((LPCWCH *)this + 141), -1, 1) != 2
          && PathIsPrefixW(*((LPCWSTR *)this + 141), pszPath) )
        {
          v11 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) == 0 )
          {
            goto LABEL_37;
          }
          v12 = 185;
          goto LABEL_36;
        }
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
        {
          v15 = 184;
          goto LABEL_27;
        }
      }
      v16 = MapLocalToNetworkItem(*(_QWORD *)SecuritySet, v13, a4);
      v7 = v16;
      if ( v16 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0xBAu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v16);
      }
      else
      {
        TraceShellItem(&pvParam, *a4, L" will be published.");
      }
      goto LABEL_37;
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0xBDu,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        Related);
  }
  return (unsigned int)v7;
}
