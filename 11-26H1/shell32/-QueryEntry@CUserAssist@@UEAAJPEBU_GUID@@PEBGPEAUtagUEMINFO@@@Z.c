/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008BFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _GetGrpLog @ 0x18008C950 (_GetGrpLog.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008CC64 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008CD9C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008DF78 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18008E034 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1802AD497 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802AD637 (PathCommonPrefixW_0.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180516CE0 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  __int64 v7; // rax
  CUADBLog *GrpLog; // rbx
  int v9; // r13d
  unsigned int v10; // r15d
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // r12
  OLECHAR *v14; // rcx
  OLECHAR *v16; // rax
  __int64 v17; // rcx
  int v18; // ebx
  bool v19; // zf
  GUID *rguid; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[2088]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = *(_QWORD *)&UAIID_AUTOMATIC.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&UAIID_AUTOMATIC.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)UAIID_AUTOMATIC.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      rguid = 0LL;
      LODWORD(ppszPath) = 0;
      if ( SHParseDisplayName(a3, 0LL, (LPITEMIDLIST *)&rguid, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (v18 = (int)ppszPath, ILFree((LPITEMIDLIST)rguid), v19 = (v18 & 0x10000) == 0, a2 = &UAIID_SHORTCUTS, v19) )
      {
        a2 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    GrpLog = (CUADBLog *)GetGrpLog(a2);
    if ( GrpLog )
    {
      v9 = 0;
      v10 = 0;
      v11 = 2084LL;
      while ( v10 < 4 )
      {
        ppszPath = 0LL;
        rguid = (GUID *)((char *)&unk_180724850 + 16 * v10);
        if ( SHGetKnownFolderPath(rguid, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v12 = PathCommonPrefixW_0(ppszPath, a3, 0LL);
          v13 = v12;
          if ( v12 && v12 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2(rguid, sz, 2084);
            StringCchCatW(sz, 2084LL, (unsigned __int16 *)&a3[v13]);
            v9 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v10;
        if ( v9 )
          goto LABEL_17;
      }
      v17 = 2147483646LL;
      v16 = sz;
      do
      {
        if ( !v17 )
          break;
        if ( !*a3 )
          break;
        *v16++ = *a3++;
        --v17;
        --v11;
      }
      while ( v11 );
      v14 = v16 - 1;
      if ( v11 )
        v14 = v16;
      *v14 = 0;
LABEL_17:
      if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
        *((_DWORD *)a4 + 3) = CUADBLog::GetCount(GrpLog, sz, 0LL);
      if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
        *((_DWORD *)a4 + 4) = CUADBLog::GetCount(GrpLog, sz, 1LL);
      if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
        *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(GrpLog, sz);
      if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
        *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(GrpLog, (const unsigned __int16 *)&rguid);
      if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
        *((float *)a4 + 2) = CUADBLog::GetRelevance(GrpLog, sz);
      if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
        *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(GrpLog, sz);
    }
  }
  return 0LL;
}
