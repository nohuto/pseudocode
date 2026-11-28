/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800D0770
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x1800CFED0 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetMarkerFileData(struct CString *this)
{
  int SystemDirectoryW; // ebx
  _QWORD *v3; // rcx
  unsigned __int16 v4; // dx
  HANDLE FirstFileW; // rdi
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  LPCWSTR lpFileName[4]; // [rsp+28h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF

  lpFileName[2] = (LPCWSTR)-2LL;
  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  FindFileData.dwFileAttributes = 0;
  memset_0(&FindFileData.ftCreationTime, 0, 0x24CuLL);
  SystemDirectoryW = CString::GetSystemDirectoryW((CString *)lpFileName);
  if ( SystemDirectoryW >= 0 )
  {
    SystemDirectoryW = CString::Append((CString *)lpFileName, L"drivers\\*.mrk");
    if ( SystemDirectoryW >= 0 )
    {
      FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
      v6 = -1LL;
      if ( FirstFileW == (HANDLE)-1LL )
      {
        SystemDirectoryW = -2147023728;
      }
      else
      {
        FindFileData.cFileName[259] = 0;
        do
          ++v6;
        while ( FindFileData.cFileName[v6] );
        v7 = v6 - 1;
        v8 = v7;
        if ( v7 >= 0 )
        {
          while ( FindFileData.cFileName[v8] != 46 )
          {
            --v7;
            if ( --v8 < 0 )
              goto LABEL_19;
          }
          FindFileData.cFileName[v7] = 0;
        }
LABEL_19:
        SystemDirectoryW = CString::Copy(this, (char *)FindFileData.cFileName);
        if ( SystemDirectoryW >= 0 )
        {
          SystemDirectoryW = 0;
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x70u,
            (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids,
            SystemDirectoryW);
        }
        FindClose(FirstFileW);
      }
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v4 = 111;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v4 = 110;
LABEL_5:
      WPP_SF_D(v3[2], v4, (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids, SystemDirectoryW);
    }
  }
  CString::UnInitialize((void **)lpFileName, 1);
  return (unsigned int)SystemDirectoryW;
}
