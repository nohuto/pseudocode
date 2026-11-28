/*
 * XREFs of ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x1803C047C
 * Callers:
 *     ?CloseFile@CFileInUsePLMResolver@@UEAAJXZ @ 0x1803BFCE0 (-CloseFile@CFileInUsePLMResolver@@UEAAJXZ.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x1803C047C (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x1803C047C (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1805542E0 (-IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180554548 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CFileInUsePLMResolver::_CloseFile(__int64 a1, int a2)
{
  HANDLE FileW; // rbx
  int Error; // esi
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  NTSTATUS v6; // eax
  signed int v7; // eax
  LPVOID v8; // rsi
  __int64 v9; // rax
  DWORD v10; // ecx
  HANDLE v11; // rax
  void **v12; // r8
  signed int IsStronglyNamed; // ebx
  bool *v14; // r8
  bool v15; // sf
  int v16; // eax
  HWND v17; // rcx
  _BYTE v19[4]; // [rsp+48h] [rbp-9h] BYREF
  int i; // [rsp+4Ch] [rbp-5h]
  int v21; // [rsp+50h] [rbp-1h]
  DWORD v22; // [rsp+54h] [rbp+3h]
  HANDLE hObject; // [rsp+58h] [rbp+7h] BYREF
  __int64 v24; // [rsp+60h] [rbp+Fh]
  HANDLE v25; // [rsp+68h] [rbp+17h]
  LPVOID ppv; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+78h] [rbp+27h] BYREF
  void *v28; // [rsp+80h] [rbp+2Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+37h] BYREF

  v21 = a2;
  v24 = a1;
  FileW = CreateFileW((LPCWSTR)(a1 + 32), 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  v28 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = CoTaskMemAlloc(0x1000uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = NtQueryInformationFile(FileW, &IoStatusBlock, v4, 0x1000u, FileProcessIdsUsingFileInformation);
      v7 = RtlNtStatusToDosError(v6);
      Error = v7;
      if ( v7 > 0 )
        Error = (unsigned __int16)v7 | 0x80070000;
      if ( Error >= 0 )
      {
        if ( *v5 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          Error = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
          if ( Error >= 0 )
          {
            v8 = ppv;
            v27 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
            Error = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                      v8,
                      &SID_ProcessLifetimeManagerControl,
                      &GUID_e2846633_9658_47d9_8f8a_f9731fd9ecd6,
                      &v27);
            v9 = 0LL;
            for ( i = 0; Error >= 0; v9 = (unsigned int)++i )
            {
              if ( (unsigned int)v9 >= *v5 )
                break;
              v10 = -1;
              if ( *(_QWORD *)&v5[2 * v9 + 2] <= 0xFFFFFFFFuLL )
                v10 = v5[2 * v9 + 2];
              v22 = v10;
              v11 = OpenProcess(0x1000u, 0, v10);
              v25 = v11;
              if ( v11 )
              {
                IsStronglyNamed = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v11, &hObject, v12);
                if ( !IsStronglyNamed )
                {
                  IsStronglyNamed = ARI::ProcessToken::SysAppId::IsStronglyNamed(hObject, v19, v14);
                  if ( hObject != (HANDLE)-4LL )
                    CloseHandle(hObject);
                }
                CloseHandle(v25);
              }
              else
              {
                IsStronglyNamed = GetLastError();
              }
              v15 = IsStronglyNamed < 0;
              if ( IsStronglyNamed > 0 )
                v15 = 1;
              if ( !v15 && v19[0] )
              {
                v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 56LL))(v27, v22);
                Error = v16;
                if ( v16 < 0 )
                {
                  if ( v16 == -2147483638 && !v21 )
                  {
                    SHProcessMessagesUntilEvent(v17, 0LL, 0x1388u);
                    Error = CFileInUsePLMResolver::_CloseFile(v24, 1LL);
                  }
                }
                else
                {
                  SHProcessMessagesUntilEvent(v17, 0LL, 0x3E8u);
                }
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
        else
        {
          Error = -2147467259;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
    CoTaskMemFree(v5);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v28);
  return (unsigned int)Error;
}
