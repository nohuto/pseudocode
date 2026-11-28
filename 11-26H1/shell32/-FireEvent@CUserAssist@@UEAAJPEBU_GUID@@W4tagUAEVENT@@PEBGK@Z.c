/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18008B9D8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008BCC0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     _GetGrpLog @ 0x18008C950 (_GetGrpLog.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008DF34 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1802AD497 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802AD637 (PathCommonPrefixW_0.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x180516674 (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180516698 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        __int64 a1,
        const struct _GUID *a2,
        __int64 a3,
        const WCHAR *a4,
        unsigned int a5)
{
  __int64 v7; // rax
  const struct _GUID *v8; // r13
  GUID *v9; // rcx
  CUADBLog *GrpLog; // rbx
  int v11; // r12d
  unsigned int v12; // esi
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // r15
  LPCWSTR v16; // rsi
  OLECHAR *v17; // rcx
  __int64 v18; // r15
  DWORD v19; // eax
  unsigned int v20; // r14d
  int *v21; // rbx
  int v22; // ebx
  _QWORD *ItemPtr; // rax
  CUserAssist *v25; // rcx
  struct UALOG_INFO *UALogInfo; // rax
  LPCWSTR v27; // rdx
  OLECHAR *v28; // rax
  __int64 v29; // rcx
  int v30; // ebx
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszFile2; // [rsp+38h] [rbp-C8h]
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  GUID *rguid[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35[3]; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[2088]; // [rsp+70h] [rbp-90h] BYREF

  pszFile2 = a4;
  v31 = a3;
  v35[0] = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)rguid);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = *(_QWORD *)&UAIID_AUTOMATIC.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&UAIID_AUTOMATIC.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)UAIID_AUTOMATIC.Data4 - *(_QWORD *)a2->Data4;
    v8 = &UAIID_SHORTCUTS;
    if ( v7 )
    {
      v9 = (GUID *)a2;
    }
    else
    {
      rguid[0] = 0LL;
      LODWORD(ppszPath) = 0;
      if ( SHParseDisplayName(a4, 0LL, (LPITEMIDLIST *)rguid, 0x10000u, (SFGAOF *)&ppszPath) >= 0
        && (v30 = (int)ppszPath, ILFree((LPITEMIDLIST)rguid[0]), (v30 & 0x10000) != 0) )
      {
        v9 = (GUID *)&UAIID_SHORTCUTS;
      }
      else
      {
        v9 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    GrpLog = (CUADBLog *)GetGrpLog(v9);
    if ( GrpLog )
    {
      v11 = 0;
      v12 = 0;
      v13 = 2084LL;
      while ( v12 < 4 )
      {
        ppszPath = 0LL;
        rguid[0] = (GUID *)((char *)&unk_180724850 + 16 * v12);
        if ( SHGetKnownFolderPath(rguid[0], 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v14 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          v15 = v14;
          if ( v14 && v14 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2(rguid[0], sz, 2084);
            StringCchCatW(sz, 2084LL, (unsigned __int16 *)&pszFile2[v15]);
            v11 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v12;
        if ( v11 )
        {
          v16 = pszFile2;
          goto LABEL_20;
        }
      }
      v16 = pszFile2;
      v28 = sz;
      v27 = pszFile2;
      v29 = 2147483646LL;
      do
      {
        if ( !v29 )
          break;
        if ( !*v27 )
          break;
        *v28++ = *v27++;
        --v29;
        --v13;
      }
      while ( v13 );
      v17 = v28 - 1;
      if ( v13 )
        v17 = v28;
      *v17 = 0;
LABEL_20:
      v18 = v35[0];
      v19 = WaitForSingleObject(*(HANDLE *)(v35[0] + 24), 0);
      if ( !v19 || v19 == 128 )
      {
        v20 = v31;
        if ( v31 )
        {
          switch ( v31 )
          {
            case 1:
              CUADBLog::IncCount((__int64)GrpLog, sz, 1);
              break;
            case 2:
              LODWORD(ppszPath) = 0;
              CUADBLog::AddUserTime(GrpLog, sz, a5, (int *)&ppszPath);
              if ( (_DWORD)ppszPath )
                CUserAssist::_MayAdvanceOtherLogSession(v25, a2);
              break;
            case 3:
              if ( IsEqualGUID(a2, &UAIID_AUTOMATIC) )
                _ForceReloadSession(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              else
                v8 = a2;
              _ForceReloadSession(v8);
              break;
            case 4:
              CUADBLog::DeleteEntry2(GrpLog, sz, 1);
              break;
          }
        }
        else
        {
          CUADBLog::IncCount((__int64)GrpLog, sz, 0);
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
          {
            v31 = 0;
            CUADBLog::AddUserTime(GrpLog, sz, 1u, &v31);
          }
        }
        v21 = *(int **)(v18 + 32);
        if ( v21 )
        {
          v22 = *v21;
          while ( --v22 >= 0 )
          {
            ItemPtr = DSA_GetItemPtr(*(HDSA *)(v18 + 32), v22);
            if ( ItemPtr )
            {
              if ( *ItemPtr )
                ((void (__fastcall *)(_QWORD, const struct _GUID *, LPCWSTR, _QWORD))*ItemPtr)(ItemPtr[1], a2, v16, v20);
            }
          }
        }
        ReleaseMutex(*(HANDLE *)(v18 + 24));
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_UA_FireEvent_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v35);
  return 0LL;
}
