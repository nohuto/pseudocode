/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180008D9C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18007A720 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x18007B260 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x18007B420 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007BE10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18007BF10 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18007C038 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007C0AC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800BC5FC (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1801591B0 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180159402 (PathCommonPrefixW_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1801E828C (-LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804C521C (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x1804C5240 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804C5270 (--0CRebuildSessionTask@@IEAA@XZ.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804C6200 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804C64B0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        void *a1,
        const struct _GUID *a2,
        unsigned int a3,
        const WCHAR *a4,
        unsigned int a5)
{
  const struct _GUID *v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  _QWORD *v10; // rdi
  unsigned int v11; // esi
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  SFGAOF v20; // r12d
  int v21; // r14d
  unsigned int v22; // ebx
  int v23; // esi
  unsigned __int16 *v24; // rcx
  unsigned __int16 v25; // ax
  LPVOID v26; // r12
  DWORD v27; // eax
  unsigned int v28; // r15d
  _RTL_CRITICAL_SECTION *v29; // r15
  const struct FNNRW3 *v30; // rdx
  __int64 v31; // rcx
  char *v32; // rdi
  int v33; // eax
  const struct FNNRW3 *v34; // rdx
  int v35; // eax
  CUASession *v36; // rsi
  CUASession *v37; // rdi
  int v38; // ecx
  void (__fastcall *v39)(CUASession *, unsigned int); // r14
  CUADBLog *v40; // r14
  int v41; // eax
  unsigned int v42; // eax
  int v43; // eax
  int v44; // edi
  CUserAssist *v45; // rcx
  const struct _GUID *v46; // r14
  int *v47; // rax
  int v48; // edi
  const WCHAR *v49; // r13
  _QWORD *ItemPtr; // rax
  void (__fastcall *v51)(__int64, const struct _GUID *, const WCHAR *, _QWORD); // rbx
  __int64 v52; // rsi
  struct UALOG_INFO *UALogInfo; // rax
  __int64 (__fastcall *v55)(CUASession *); // rbx
  int SessionId; // eax
  SFGAOF v57; // edi
  __int64 v58; // rax
  const struct FNNRW3 *v59; // r8
  CRebuildSessionTask *v60; // rax
  CRebuildSessionTask *v61; // r14
  struct CUADBLog * near *SecuritySet; // [rsp+40h] [rbp-C0h]
  SFGAOF psfgaoOut; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v67; // [rsp+58h] [rbp-A8h]
  int v68; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  struct CUADBLog * near *v70; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v71; // [rsp+78h] [rbp-88h]
  _QWORD v72[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v73[2]; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v75[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v76[3]; // [rsp+B8h] [rbp-48h] BYREF
  int v77; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v78; // [rsp+D4h] [rbp-2Ch]
  int v79; // [rsp+DCh] [rbp-24h]
  char v80; // [rsp+E0h] [rbp-20h] BYREF
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+114h] [rbp+14h]
  CUASession *v83; // [rsp+118h] [rbp+18h]
  int v84; // [rsp+120h] [rbp+20h]
  KNOWNFOLDERID v85; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v86[2088]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR pszFile2[2088]; // [rsp+1190h] [rbp+1090h] BYREF

  v67 = a4;
  ppv = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_FireEvent_Start);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0
        || (v57 = HIWORD(psfgaoOut), CoTaskMemFree(ppidl), v7 = &UAIID_SHORTCUTS, (v57 & 1) == 0) )
      {
        v7 = &UAIID_APPLICATIONS;
      }
    }
    v9 = 0;
    v10 = &unk_180712688;
    v11 = 0;
    while ( 1 )
    {
      v12 = (_QWORD *)*(v10 - 1);
      v13 = *(_QWORD *)&v7->Data1 - *v12;
      if ( *(_QWORD *)&v7->Data1 == *v12 )
        v13 = *(_QWORD *)v7->Data4 - v12[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        v14 = (_QWORD *)v10[2];
        v15 = *v14 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *v14 == *(_QWORD *)&GUID_NULL.Data1 )
          v15 = v14[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v15 || !(unsigned int)SHWindowsPolicy(v14) )
          break;
      }
      ++v11;
      v10 += 4;
      if ( v11 >= 9 )
        goto LABEL_79;
    }
    SecuritySet = (&g_uempDbLog)[v11];
    if ( SecuritySet )
    {
      v16 = 2084LL;
      v17 = 2084LL;
      v18 = pszFile2;
      while ( v17 != -2147481562 )
      {
        v19 = *(WCHAR *)((char *)v18 + (char *)a4 - (char *)pszFile2);
        if ( !v19 )
          break;
        *v18++ = v19;
        if ( !--v17 )
        {
          --v18;
          break;
        }
      }
      v20 = psfgaoOut;
      v21 = 0;
      *v18 = 0;
      v22 = 0;
      while ( v22 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath(&stru_180712150[v22], 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v23 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          if ( v23 && v23 == lstrlenW_0(ppszPath) )
          {
            v20 = v23;
            v21 = 1;
            v85 = stru_180712150[v22];
          }
          CoTaskMemFree(ppszPath);
        }
        ++v22;
        if ( v21 )
        {
          SHStringFromGUIDW(&v85, v86, 2084LL);
          StringCchCatW(v86, 0x824uLL, &pszFile2[v20]);
          goto LABEL_36;
        }
      }
      v24 = v86;
      while ( v16 != -2147481562 )
      {
        v25 = v24[2088];
        if ( !v25 )
          break;
        *v24++ = v25;
        if ( !--v16 )
        {
          --v24;
          break;
        }
      }
      *v24 = 0;
LABEL_36:
      v26 = ppv;
      v27 = WaitForSingleObject(*((HANDLE *)ppv + 3), 0);
      if ( !v27 || v27 == 128 )
      {
        v28 = a3;
        if ( a3 != 2 )
        {
          switch ( a3 )
          {
            case 0u:
              CUADBLog::IncCount((__int64)SecuritySet, v86, 0);
              v46 = a2;
              UALogInfo = _GetUALogInfo(a2);
              if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
                CUADBLog::AddUserTime((_BOOL8)SecuritySet, v86, 1u, &v68);
              goto LABEL_68;
            case 1u:
              CUADBLog::IncCount((__int64)SecuritySet, v86, 1u);
              break;
            case 3u:
              v58 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
              if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
                v58 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
              if ( v58 )
              {
                _ForceReloadSession(a2);
              }
              else
              {
                _ForceReloadSession(&UAIID_APPLICATIONS);
                _ForceReloadSession(&UAIID_SHORTCUTS);
              }
              v46 = a2;
              v28 = a3;
              goto LABEL_68;
            case 4u:
              CUADBLog::DeleteEntry2((BOOL)SecuritySet, v86, 1);
              break;
          }
          goto LABEL_67;
        }
        v29 = (_RTL_CRITICAL_SECTION *)(SecuritySet + 6);
        EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 6));
        if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 1)) )
        {
          LeaveCriticalSection(v29);
LABEL_66:
          v28 = 2;
LABEL_67:
          v46 = a2;
LABEL_68:
          if ( *((_QWORD *)v26 + 4) )
          {
            v47 = (int *)*((_QWORD *)v26 + 4);
            if ( v47 )
              v9 = *v47;
            v48 = v9 - 1;
            if ( v9 - 1 >= 0 )
            {
              v49 = v67;
              do
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v26 + 4), v48);
                if ( ItemPtr )
                {
                  v51 = (void (__fastcall *)(__int64, const struct _GUID *, const WCHAR *, _QWORD))*ItemPtr;
                  if ( *ItemPtr )
                  {
                    v52 = ItemPtr[1];
                    if ( (char *)v51 == (char *)CAppResolverCacheManager::_s_UANotifyCB )
                      CAppResolverCacheManager::_s_UANotifyCB(v52, v46, v49, v28);
                    else
                      v51(v52, v46, v49, v28);
                  }
                }
                --v48;
              }
              while ( v48 >= 0 );
            }
          }
          ReleaseMutex(*((HANDLE *)v26 + 3));
          goto LABEL_79;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 1));
        memset_0(&v77, 0, 0x48uLL);
        v81 = -1;
        v31 = 10LL;
        v32 = &v80;
        while ( v31 )
        {
          *(_DWORD *)v32 = -1082130432;
          v32 += 4;
          --v31;
        }
        v84 &= 0xFFFFFFF8;
        if ( *((_DWORD *)SecuritySet + 305) )
        {
          v75[0] = SecuritySet;
          v75[1] = L"UEME_CTLSESSION";
          if ( CUASession::LoadFrom((CUASession *)(SecuritySet + 153), v30, (struct NRWINFO *)v75) < 0
            && (*((_BYTE *)SecuritySet + 2844) & 1) == 0 )
          {
            memset_0(SecuritySet + 154, 0, 0x64CuLL);
            *((_DWORD *)SecuritySet + 711) |= 3u;
          }
          *((_DWORD *)SecuritySet + 305) = 0;
        }
        v71 = v86;
        v70 = SecuritySet;
        if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
          v33 = CUADBLog::s_Read(&v77, 0x48u, (LPCWCH *)&v70);
        else
          v33 = ((__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info)(&v77, 0x48u, (LPCWCH *)&v70);
        if ( v33 < 0 )
        {
          v71 = L"UEME_CTLCUACount:ctor";
          if ( (int)CUACount::LoadFrom((CUACount *)&v77, v34, (struct NRWINFO *)&v70) < 0 )
          {
            CUACount::Initialize((CUACount *)&v77, (struct IUASession *)(SecuritySet + 153));
            v77 = -1;
            CUACount::SaveTo((CUACount *)&v77, 1, v59, (struct NRWINFO *)&v70);
          }
          v35 = v84;
        }
        else
        {
          v35 = v84 | 1;
          v84 |= 1u;
        }
        v36 = (CUASession *)(SecuritySet + 153);
        v83 = (CUASession *)(SecuritySet + 153);
        v37 = (CUASession *)(SecuritySet + 153);
        if ( (v35 & 1) != 0 )
        {
          v38 = v77;
          if ( v77 != -1 )
            goto LABEL_49;
        }
        else
        {
          v35 |= 1u;
          v78 = 0LL;
          v38 = -1;
          v79 = 0;
          v77 = -1;
          v82 = 0;
        }
        v84 = v35 | 2;
LABEL_49:
        if ( v38 < 0 )
        {
          v55 = *(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)v36 + 8LL);
          if ( v55 == CUASession::GetSessionId )
          {
            SessionId = CUASession::GetSessionId(v36);
          }
          else
          {
            SessionId = v55(v36);
            v37 = v83;
          }
          v38 = SessionId;
        }
        v79 += a5;
        v77 = v38;
        v39 = *(void (__fastcall **)(CUASession *, unsigned int))(*(_QWORD *)v37 + 48LL);
        if ( v39 == CUASession::AddUserTime )
          CUASession::AddUserTime(v37, a5);
        else
          v39(v37, a5);
        v40 = (CUADBLog *)SecuritySet;
        CUADBLog::_CheckUpdateNMax((CUADBLog *)SecuritySet, (char *)v86, (struct CUACount *)&v77);
        v72[1] = v86;
        v72[0] = SecuritySet;
        if ( (v84 & 4) != 0 && off_1807135D0 )
        {
          v41 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807135D0)(
                  &v77,
                  0x48u,
                  (struct NRWINFO *)v72);
          if ( v41 < 0 )
            goto LABEL_62;
          v84 &= ~4u;
        }
        else if ( pObjectName == (LPWSTR)CUADBLog::s_Write )
        {
          v41 = CUADBLog::s_Write(&v77, 0x48u, (struct NRWINFO *)v72);
        }
        else
        {
          v41 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))pObjectName)(
                  &v77,
                  0x48u,
                  (struct NRWINFO *)v72);
        }
        if ( v41 >= 0 )
        {
          v42 = *((_DWORD *)SecuritySet + 711);
          v84 &= ~2u;
          v73[0] = SecuritySet;
          v73[1] = L"UEME_CTLSESSION";
          *((_DWORD *)SecuritySet + 711) = v42 & 0xFFFFFFFB;
          if ( ((v42 >> 2) & 1) != 0 )
          {
            v60 = (CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
            if ( v60 )
            {
              v61 = CRebuildSessionTask::CRebuildSessionTask(v60);
              if ( v61 )
              {
                _InterlockedIncrement((volatile signed __int32 *)SecuritySet + 300);
                *((_QWORD *)v61 + 9) = SecuritySet;
                if ( CoCreateInstance(
                       &CLSID_SharedTaskScheduler,
                       0LL,
                       1u,
                       &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       &ppv) >= 0 )
                {
                  if ( (*(int (__fastcall **)(LPVOID, CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v61,
                         &CLSID_RebuildSessionTaskTOID,
                         0LL,
                         0x10000000) >= 0
                    && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                  {
                    TemplateEventDescriptor(
                      Microsoft_Windows_Shell_CoreHandle,
                      &Shell32_UA_RebuildSessionScheduled_Info);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                }
                (*(void (__fastcall **)(CRebuildSessionTask *))(*(_QWORD *)v61 + 16LL))(v61);
              }
              v40 = (CUADBLog *)SecuritySet;
            }
          }
          if ( (*((_BYTE *)SecuritySet + 2844) & 2) != 0 )
          {
            v43 = pObjectName == (LPWSTR)CUADBLog::s_Write
                ? CUADBLog::s_Write(SecuritySet + 154, 0x64Cu, (struct NRWINFO *)v73)
                : ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))pObjectName)(
                    SecuritySet + 154,
                    0x64Cu,
                    (struct NRWINFO *)v73);
            if ( v43 >= 0 )
              *((_DWORD *)SecuritySet + 711) &= ~2u;
          }
        }
LABEL_62:
        v44 = 0;
        if ( *((_DWORD *)v40 + 305) )
        {
          v76[0] = v40;
          v76[1] = L"UEME_CTLSESSION";
          if ( CUASession::LoadFrom(v36, (const struct FNNRW3 *)L"UEME_CTLSESSION", (struct NRWINFO *)v76) < 0
            && (*((_BYTE *)SecuritySet + 2844) & 1) == 0 )
          {
            memset_0(SecuritySet + 154, 0, 0x64CuLL);
            *((_DWORD *)SecuritySet + 711) |= 3u;
          }
          *((_DWORD *)v40 + 305) = 0;
        }
        if ( *((_DWORD *)v40 + 311) >= g_dwSessTime )
        {
          CUADBLog::_ScheduleSnapR(v40);
          v44 = 1;
        }
        LeaveCriticalSection(v29);
        if ( v44 )
        {
          v46 = a2;
          CUserAssist::_MayAdvanceOtherLogSession(v45, a2);
          v28 = 2;
          goto LABEL_68;
        }
        goto LABEL_66;
      }
    }
  }
LABEL_79:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
