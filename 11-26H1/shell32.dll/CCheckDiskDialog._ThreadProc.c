/*
 * XREFs of ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ
 * Callers:
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z
 * Callees:
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

__int64 __fastcall CCheckDiskDialog::_ThreadProc(CCheckDiskDialog *this)
{
  HMODULE LibraryW; // rax
  HMODULE v3; // rsi
  FARPROC ProcAddress; // r14
  signed int Error; // ebx
  __int64 v6; // r8
  int v7; // ecx
  char v8; // al
  CCheckDiskDialog *v9; // rcx
  bool v10; // zf
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  __int128 v15; // [rsp+60h] [rbp-A0h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+F0h] [rbp-10h] BYREF

  *((_DWORD *)this + 15) = 1;
  if ( GetVolumeInformationW(*((LPCWSTR *)this + 4), 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (v3 = LibraryW) != 0LL) )
  {
    ProcAddress = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ProcAddress )
    {
      Error = CCheckDiskDialog::_SetThisInTLS(this);
      if ( Error >= 0 )
      {
        v7 = *((_DWORD *)this + 17);
        LOBYTE(v6) = *((_BYTE *)this + 64);
        v16 = 0LL;
        v8 = *((_BYTE *)this + 72);
        v12 = 0LL;
        BYTE10(v12) = v8;
        v14 = 0LL;
        v13 = L"SHELL";
        DWORD1(v12) = v7;
        v15 = 0LL;
        LOWORD(v12) = 513;
        ProcAddress(szVolumeName, FileSystemNameBuffer, v6, &v12, CCheckDiskDialog::s_Callback);
        CCheckDiskDialog::_ClearTLS(v9);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    FreeLibrary(v3);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  v10 = *((_DWORD *)this + 14) == 0;
  *((_DWORD *)this + 15) = 0;
  if ( v10 )
  {
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  }
  if ( Error < 0 )
  {
    CCheckDiskDialog::_OnCheckDiskComplete(this, 0, 3u);
  }
  else
  {
    return (unsigned int)*((_DWORD *)this + 10);
  }
  return (unsigned int)Error;
}
