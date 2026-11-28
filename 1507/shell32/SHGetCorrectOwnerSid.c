/*
 * XREFs of SHGetCorrectOwnerSid @ 0x180017220
 * Callers:
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1804050B8 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x18001761C (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x180017684 (-DestroyCallback@-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@.c)
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_qz @ 0x180292D18 (Template_qz.c)
 */

__int64 __fastcall SHGetCorrectOwnerSid(LPCWCH lpString1, PSID Sid, LPWSTR *StringSid)
{
  PSID v4; // r14
  unsigned int v6; // esi
  signed int String; // ebx
  __int64 v8; // rcx
  HDPA *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // r15d
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  int v15; // r14d
  unsigned __int64 v16; // rdx
  HDPA *v17; // rdi
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rdi
  HDPA v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  signed int LastError; // eax
  signed int v26; // eax
  signed int v27; // eax
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sida; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 pData[70]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[266]; // [rsp+ECh] [rbp-14h] BYREF
  WCHAR Name[264]; // [rsp+300h] [rbp+200h] BYREF

  *StringSid = 0LL;
  Context = 0LL;
  v4 = Sid;
  v6 = 0;
  if ( !InitOnceExecuteOnce(&InitOnce, InitCachedProfilesPath, 0LL, &Context)
    || (PathComparePaths((LPCWCH)Context, lpString1) & 0xC) == 0 )
  {
    goto LABEL_71;
  }
  String = 0;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v9 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    {
      Template_qz(v8, &GetCorrectOwnerSid_Lookup_Start, 1LL, lpString1);
      v9 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW(v33, 0x104uLL, lpString1);
    DPA_EnumCallback(*v9, _DPAProfilePathsEnumCB, pData);
    if ( pData[0] )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( pData[v24] );
      if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v23, v22, pData) >= 0 )
        v6 = 1;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
      Template_qz(v23, &GetCorrectOwnerSid_Lookup_Start, v6, lpString1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v6 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &GetCorrectOwnerSid_LookupFromRegistry_Start);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
      CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback(v11, v10);
    v12 = 0;
    v13 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            (PHKEY)&Context);
    String = v13;
    if ( v13 > 0 )
      String = (unsigned __int16)v13 | 0x80070000;
    if ( String >= 0 )
    {
      while ( 1 )
      {
        cchName = 260;
        v14 = RegEnumKeyExW((HKEY)Context, v12, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        String = v14;
        if ( !v14 )
          break;
        v15 = 0;
        if ( v14 == 259 )
          goto LABEL_13;
        if ( v14 > 0 )
          String = (unsigned __int16)v14 | 0x80070000;
LABEL_14:
        if ( !v15 )
          goto LABEL_24;
        String = SHRegGetStringExW(
                   (_DWORD)Context,
                   (unsigned int)Name,
                   (unsigned int)L"ProfileImagePath",
                   2,
                   (__int64)pData,
                   260);
        if ( String < 0 )
          goto LABEL_24;
        v17 = (HDPA *)g_pdpaProfilePaths;
        if ( g_pdpaProfilePaths
          || ((v17 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)8, v16)) == 0LL
            ? (v17 = 0LL, g_pdpaProfilePaths = 0LL)
            : (*v17 = 0LL, g_pdpaProfilePaths = v17),
              v17) )
        {
          if ( *v17 || (v21 = g_pfn_DPA_Create(10), (*v17 = v21) != 0LL) )
          {
            v18 = (unsigned __int16 *)LocalAlloc(0x40u, 0x294uLL);
            v19 = v18;
            if ( v18 )
            {
              if ( (int)StringCchCopyW(v18, 0x46uLL, Name) >= 0
                && (int)StringCchCopyW(v19 + 70, 0x104uLL, pData) >= 0
                && DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, v19) == -1 )
              {
                LocalFree(v19);
              }
            }
          }
        }
        if ( !(unsigned int)PathIsEqualOrSubFolder(pData, lpString1) )
          goto LABEL_24;
        if ( !ConvertStringSidToSidW(Name, &Sida) )
        {
          LastError = GetLastError();
          String = LastError;
          if ( LastError > 0 )
            String = (unsigned __int16)LastError | 0x80070000;
          if ( String < 0 )
            goto LABEL_24;
        }
        if ( ConvertSidToStringSidW(Sida, StringSid) )
        {
          String = 0;
        }
        else
        {
          v26 = GetLastError();
          String = v26;
          if ( v26 > 0 )
            String = (unsigned __int16)v26 | 0x80070000;
          if ( String < 0 )
          {
            v6 = 0;
            goto LABEL_42;
          }
        }
        v6 = 1;
LABEL_42:
        LocalFree(Sida);
LABEL_24:
        ++v12;
        if ( !v15 )
        {
          RegCloseKey((HKEY)Context);
          v4 = Sid;
          goto LABEL_26;
        }
      }
      v15 = 1;
LABEL_13:
      String = 0;
      goto LABEL_14;
    }
LABEL_26:
    ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
    SHTraceSQMSetValue(&GetCorrectOwnerSid_LookupFromRegistry_Stop, 0x95Bu, v12);
    if ( !v6 )
    {
LABEL_71:
      if ( ConvertSidToStringSidW(v4, StringSid) )
      {
        return 0;
      }
      else
      {
        v27 = GetLastError();
        String = v27;
        if ( v27 > 0 )
          return (unsigned __int16)v27 | 0x80070000;
      }
    }
  }
  return (unsigned int)String;
}
