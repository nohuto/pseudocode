/*
 * XREFs of ?EnsureGameDVRFolderAccess@IsGameManager@@AEAAJXZ
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall IsGameManager::EnsureGameDVRFolderAccess(IsGameManager *this)
{
  int KnownFolderSubFolder; // eax
  int v2; // ebx
  signed int LastError; // eax
  __int64 v4; // rdx
  const WCHAR *StringRawBuffer; // rax
  signed int v6; // eax
  signed int v7; // eax
  ACL *v8; // rbx
  WCHAR *v9; // rax
  DWORD v10; // eax
  PACL pDacl; // [rsp+40h] [rbp-28h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  IsGameManager *bDaclDefaulted; // [rsp+80h] [rbp+18h] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp+20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+90h] [rbp+28h] BYREF
  HSTRING string; // [rsp+98h] [rbp+30h] BYREF

  bDaclDefaulted = this;
  string = 0LL;
  KnownFolderSubFolder = GetKnownFolderSubFolder(&FOLDERID_LocalAppData, L"Microsoft\\GameDVR", 0LL, &string);
  v2 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder >= 0 )
  {
    *(&SecurityAttributes.nLength + 1) = 0;
    *(&SecurityAttributes.bInheritHandle + 1) = 0;
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"D:(A;CIOI;0x111FFFFF;;;CO)(A;CIOI;0x111FFFFF;;;SY)(A;CIOI;0x111FFFFF;;;BA)(A;CIOI;GRGXGW;;;S-1-15-3-1024-449"
             "500426-4112254358-3456904286-1727260714-2501084857-171973213-3131658879-2198086578)(A;CIOI;GRGXGW;;;S-1-5-3"
             "2-449500426-4112254358-3456904286-1727260714-2501084857-171973213-3131658879-2198086578)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v2 >= 0 )
      {
        goto LABEL_9;
      }
      v4 = 614LL;
      goto LABEL_8;
    }
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
    SecurityAttributes.nLength = 24;
    SecurityAttributes.bInheritHandle = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !CreateDirectoryW(StringRawBuffer, &SecurityAttributes) )
    {
      v6 = GetLastError();
      v2 = v6;
      if ( v6 != 80 && v6 != 183 )
      {
        if ( v6 > 0 )
        {
          v2 = (unsigned __int16)v6 | 0x80070000;
        }
        if ( v2 >= 0 )
        {
          goto LABEL_9;
        }
        v4 = 649LL;
        goto LABEL_8;
      }
      pDacl = 0LL;
      bDaclPresent = 0;
      LODWORD(bDaclDefaulted) = 0;
      if ( !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, (LPBOOL)&bDaclDefaulted) )
      {
        v7 = GetLastError();
        v2 = v7;
        if ( v7 > 0 )
        {
          v2 = (unsigned __int16)v7 | 0x80070000;
        }
        if ( v2 >= 0 )
        {
          goto LABEL_9;
        }
        v4 = 631LL;
        goto LABEL_8;
      }
      v8 = pDacl;
      if ( !pDacl )
      {
        v2 = -2147024891;
        v4 = 638LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v4,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v2);
LABEL_9:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
        goto LABEL_27;
      }
      v9 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      v10 = SetNamedSecurityInfoW(v9, SE_FILE_OBJECT, 4u, 0LL, 0LL, v8, 0LL);
      if ( v10 )
      {
        v2 = wil::details::in1diag3::Return_Win32(
               retaddr,
               645LL,
               (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
               (const char *)v10);
        goto LABEL_9;
      }
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
    v2 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    607LL,
    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)KnownFolderSubFolder);
LABEL_27:
  Windows::Internal::String::~String(&string);
  return (unsigned int)v2;
}
