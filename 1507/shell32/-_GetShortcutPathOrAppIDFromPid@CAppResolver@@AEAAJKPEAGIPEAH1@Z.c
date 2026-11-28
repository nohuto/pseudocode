/*
 * XREFs of ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800D73D0
 * Callers:
 *     ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180012810 (-GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     GetFileIL @ 0x18001B204 (GetFileIL.c)
 *     ?IsPIDLowIL@@YAJK@Z @ 0x18001E9F4 (-IsPIDLowIL@@YAJK@Z.c)
 *     ?IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x180078220 (-IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_GetShortcutPathOrAppIDFromPid(
        CAppResolver *this,
        DWORD a2,
        unsigned __int16 *a3,
        DWORD a4,
        int *a5,
        int *a6)
{
  int *v6; // r15
  int *v7; // rdi
  unsigned int v11; // ebx
  HANDLE v12; // r14
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rsi
  NTSTATUS InformationProcess; // eax
  signed int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  CAppResolverExclusionFilter *v19; // rbx
  char (__fastcall *v20)(CAppResolverExclusionFilter *, const unsigned __int16 *); // rbp
  char IsAppIDBlockedFromTaskbarPinning; // al
  BOOL v22; // eax
  __int64 v23; // rdx
  unsigned __int16 *v24; // rcx
  unsigned __int16 v25; // ax
  int FileIL; // eax
  bool v27; // zf
  int ReturnLength; // [rsp+20h] [rbp-38h]
  int ReturnLengtha; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v32; // [rsp+78h] [rbp+20h] BYREF

  v32 = a4;
  v6 = a5;
  v7 = a6;
  *a5 = 0;
  if ( v7 )
    *v7 = 0;
  v11 = -2147467259;
  v12 = OpenProcess(0x1000u, 0, a2);
  if ( v12 )
  {
    v13 = (unsigned __int16 *)LocalAlloc(0x40u, 0x210uLL);
    v14 = v13;
    if ( !v13 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x780,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL,
        ReturnLength);
LABEL_43:
      CloseHandle(v12);
      return v11;
    }
    InformationProcess = NtQueryInformationProcess(v12, ProcessWindowInformation, v13, 0x210u, 0LL);
    v16 = RtlNtStatusToDosError(InformationProcess);
    v11 = v16;
    if ( v16 > 0 )
      v11 = (unsigned __int16)v16 | 0x80070000;
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x783,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)v11,
        ReturnLengtha);
LABEL_42:
      LocalFree(v14);
      goto LABEL_43;
    }
    v11 = -2147467259;
    if ( (*(_DWORD *)v14 & 0x800) == 0 && (*(_DWORD *)v14 & 0x1000) == 0 || !v14[2] )
      goto LABEL_42;
    v17 = v14[2] >> 1;
    if ( (unsigned int)v17 > 0x103 )
      v17 = 259LL;
    v14[v17 + 3] = 0;
    v18 = (*(_DWORD *)v14 >> 12) & 1;
    *v6 = v18;
    if ( v7 )
    {
      v22 = 1;
      if ( (*(_DWORD *)v14 & 0x2000) == 0 )
      {
        if ( !v18
          || ((v19 = *(CAppResolverExclusionFilter **)(*((_QWORD *)this + 13) + 24LL),
               v20 = *(char (__fastcall **)(CAppResolverExclusionFilter *, const unsigned __int16 *))(*(_QWORD *)v19 + 32LL),
               v20 != CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning)
            ? (IsAppIDBlockedFromTaskbarPinning = ((__int64 (__fastcall *)(CAppResolverExclusionFilter *, unsigned __int16 *, _QWORD))v20)(
                                                    v19,
                                                    v14 + 3,
                                                    0LL))
            : (IsAppIDBlockedFromTaskbarPinning = CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning(
                                                    v19,
                                                    v14 + 3)),
              !IsAppIDBlockedFromTaskbarPinning) )
        {
          v22 = 0;
        }
      }
      *v7 = v22;
    }
    if ( !*v6 && !(unsigned int)IsPIDLowIL(a2) )
    {
LABEL_41:
      v11 = -2147024891;
      goto LABEL_42;
    }
    v23 = 260LL;
    v24 = a3;
    v11 = 0;
    do
    {
      if ( v23 == -2147483386 )
        break;
      v25 = *(unsigned __int16 *)((char *)v24 + (char *)(v14 + 3) - (char *)a3);
      if ( !v25 )
        break;
      *v24++ = v25;
      --v23;
    }
    while ( v23 );
    if ( !v23 )
    {
      --v24;
      v11 = -2147024774;
    }
    *v24 = 0;
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x79F,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)v11,
        ReturnLengtha);
      goto LABEL_42;
    }
    if ( *v6 )
      goto LABEL_42;
    PathRemoveFileSpecW(v14 + 3);
    FileIL = GetFileIL(v14 + 3, &v32);
    v27 = FileIL == 0;
    if ( FileIL >= 0 )
    {
      if ( v32 < 0x2000 )
      {
LABEL_40:
        memset(a3, 0, 0x208uLL);
        goto LABEL_41;
      }
      v27 = 0;
    }
    if ( !v27 )
      goto LABEL_42;
    goto LABEL_40;
  }
  return v11;
}
