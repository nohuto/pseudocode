/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18008C71C
 * Callers:
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1805160B0 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180516290 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1805163A0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _GetGrpLog @ 0x18008C950 (_GetGrpLog.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1802AD497 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802AD637 (PathCommonPrefixW_0.c)
 */

__int64 __fastcall _GetLogAndEncodedPath(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  __int64 v8; // rax
  struct CUADBLog *GrpLog; // rax
  int v10; // r15d
  unsigned int v11; // esi
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbp
  unsigned __int16 *v15; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  bool v19; // zf
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-58h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-50h] BYREF

  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
    return 0LL;
  }
  v8 = *(_QWORD *)&UAIID_AUTOMATIC.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&UAIID_AUTOMATIC.Data1 == *(_QWORD *)&a1->Data1 )
    v8 = *(_QWORD *)UAIID_AUTOMATIC.Data4 - *(_QWORD *)a1->Data4;
  if ( !v8 )
  {
    ppidl = 0LL;
    LODWORD(ppszPath) = 0;
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
      || (v18 = (int)ppszPath, ILFree(ppidl), v19 = (v18 & 0x10000) == 0, a1 = &UAIID_SHORTCUTS, v19) )
    {
      a1 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
  }
  GrpLog = (struct CUADBLog *)GetGrpLog(a1);
  *a5 = GrpLog;
  if ( !GrpLog )
    return 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 2084LL;
  while ( v11 < 4 )
  {
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180724850 + v11, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v13 = PathCommonPrefixW_0(ppszPath, a2, 0LL);
      v14 = v13;
      if ( v13 )
      {
        if ( v13 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2((const GUID *const)&unk_180724850 + v11, a3, 2084);
          StringCchCatW(a3, 2084LL, (unsigned __int16 *)&a2[v14]);
          v10 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    ++v11;
    if ( v10 )
      return 1LL;
  }
  v17 = 2147483646LL;
  do
  {
    if ( !v17 )
      break;
    if ( !*a2 )
      break;
    *a3++ = *a2++;
    --v17;
    --v12;
  }
  while ( v12 );
  v15 = a3 - 1;
  if ( v12 )
    v15 = a3;
  *v15 = 0;
  return 1LL;
}
