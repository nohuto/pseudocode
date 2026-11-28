/*
 * XREFs of ?UtilPruneFolder@@YAJPEBG0K@Z @ 0x1800D0AC8
 * Callers:
 *     ?StartSession@CTpLogger@@QEAAJPEBG@Z @ 0x1800C92A8 (-StartSession@CTpLogger@@QEAAJPEBG@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilPruneFolder(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
{
  unsigned int v5; // r14d
  int v6; // edi
  _QWORD *v7; // rcx
  unsigned __int16 v8; // dx
  DWORD v9; // r12d
  DWORD v10; // r13d
  __int64 FirstFileW; // rsi
  DWORD dwLowDateTime; // edi
  DWORD dwHighDateTime; // r15d
  FILETIME ftLastWriteTime; // rbx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r15d
  signed int LastError; // eax
  signed int v19; // ecx
  FILETIME v21; // [rsp+28h] [rbp-E0h]
  LPCWSTR v22; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+40h] [rbp-C8h]
  FILETIME v25; // [rsp+48h] [rbp-C0h]
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-B8h] BYREF
  const unsigned __int16 *v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-A0h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+78h] [rbp-90h] BYREF

  v28 = -2LL;
  LODWORD(v24) = a3;
  v27 = a1;
  v5 = 0;
  FindFileData.dwFileAttributes = 0;
  memset_0(&FindFileData.ftCreationTime, 0, 0x24CuLL);
  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v6 = CString::Sprintf((CString *)lpFileName, (wchar_t *)L"%s\\%s", a1, a2);
  if ( v6 >= 0 )
  {
    v9 = 0;
    v10 = 0;
    while ( 2 )
    {
      FirstFileW = (__int64)FindFirstFileW(lpFileName[0], &FindFileData);
      if ( FirstFileW == -1 )
      {
        if ( GetLastError() == 2 )
        {
          v6 = 0;
        }
        else
        {
          LastError = GetLastError();
          v19 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v19 = LastError;
          if ( v19 >= 0 )
            v19 = -2147467259;
          v6 = v19;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v8 = 116;
            goto LABEL_49;
          }
        }
      }
      else
      {
        dwLowDateTime = -1;
        dwHighDateTime = -1;
        CString::UnInitialize((void **)&v22, 1);
        ftLastWriteTime = (FILETIME)-1LL;
        do
        {
          ++v5;
          v15 = FindFileData.ftLastWriteTime.dwLowDateTime > dwLowDateTime;
          if ( FindFileData.ftLastWriteTime.dwLowDateTime < dwLowDateTime )
            v15 = -1;
          if ( FindFileData.ftLastWriteTime.dwHighDateTime > dwHighDateTime )
            v15 = 1;
          if ( FindFileData.ftLastWriteTime.dwHighDateTime < dwHighDateTime )
            v15 = -1;
          if ( v15 < 0 )
          {
            v16 = FindFileData.ftLastWriteTime.dwLowDateTime > v9;
            if ( FindFileData.ftLastWriteTime.dwLowDateTime < v9 )
              v16 = -1;
            if ( FindFileData.ftLastWriteTime.dwHighDateTime > v10 )
              v16 = 1;
            if ( FindFileData.ftLastWriteTime.dwHighDateTime < v10 )
              v16 = -1;
            if ( v16 > 0 )
            {
              ftLastWriteTime = FindFileData.ftLastWriteTime;
              v21 = FindFileData.ftLastWriteTime;
              v6 = CString::Sprintf((CString *)&v22, (wchar_t *)L"%s\\%s", v27, FindFileData.cFileName);
              if ( v6 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x75u,
                    (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids,
                    v6);
                }
                goto LABEL_38;
              }
              dwHighDateTime = v21.dwHighDateTime;
              dwLowDateTime = v21.dwLowDateTime;
            }
          }
        }
        while ( FindNextFileW((HANDLE)FirstFileW, &FindFileData) );
        FindClose((HANDLE)FirstFileW);
        FirstFileW = -1LL;
        v17 = v24;
        if ( v5 > (unsigned int)v24 )
        {
          if ( !v22 || !HIDWORD(v23) )
          {
            v6 = -2147467259;
            break;
          }
          if ( DeleteFileW(v22) )
          {
            --v5;
          }
          else
          {
            v25 = ftLastWriteTime;
            v10 = ftLastWriteTime.dwHighDateTime;
            v9 = ftLastWriteTime.dwLowDateTime;
          }
          if ( v5 > v17 )
          {
            v5 = 0;
            continue;
          }
        }
        v6 = 0;
LABEL_38:
        if ( FirstFileW != -1 )
          FindClose((HANDLE)FirstFileW);
      }
      break;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 115;
LABEL_49:
      WPP_SF_D(v7[2], v8, (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids, v6);
    }
  }
  CString::UnInitialize((void **)&v22, 1);
  CString::UnInitialize((void **)lpFileName, 1);
  return (unsigned int)v6;
}
