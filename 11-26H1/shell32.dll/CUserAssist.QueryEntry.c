/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _GetGrpLog
 *     lstrlenW_0
 *     PathCommonPrefixW_0
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        struct _GUID *a2,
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

  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoInstrumentation) )
  {
    v7 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( UAIID_AUTOMATIC == *(_QWORD *)&a2->Data1 )
    {
      v7 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    }
    if ( !v7 )
    {
      rguid = 0LL;
      LODWORD(ppszPath) = 0;
      if ( SHParseDisplayName(a3, 0LL, (LPITEMIDLIST *)&rguid, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (v18 = (int)ppszPath,
            ILFree((LPITEMIDLIST)rguid),
            v19 = (v18 & 0x10000) == 0,
            a2 = (struct _GUID *)&UAIID_SHORTCUTS,
            v19) )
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
        {
          goto LABEL_17;
        }
      }
      v17 = 2147483646LL;
      v16 = sz;
      do
      {
        if ( !v17 )
        {
          break;
        }
        if ( !*a3 )
        {
          break;
        }
        *v16++ = *a3++;
        --v17;
        --v11;
      }
      while ( v11 );
      v14 = v16 - 1;
      if ( v11 )
      {
        v14 = v16;
      }
      *v14 = 0;
LABEL_17:
      if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
      {
        *((_DWORD *)a4 + 3) = CUADBLog::GetCount(GrpLog, sz, 0);
      }
      if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
      {
        *((_DWORD *)a4 + 4) = CUADBLog::GetCount(GrpLog, sz, 1);
      }
      if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
      {
        *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(GrpLog, sz);
      }
      if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
      {
        *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(GrpLog, (unsigned __int16 *)&rguid, (__int64)sz);
      }
      if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
      {
        *((float *)a4 + 2) = CUADBLog::GetRelevance(GrpLog, sz);
      }
      if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
      {
        *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(GrpLog, sz);
      }
    }
  }
  return 0LL;
}
