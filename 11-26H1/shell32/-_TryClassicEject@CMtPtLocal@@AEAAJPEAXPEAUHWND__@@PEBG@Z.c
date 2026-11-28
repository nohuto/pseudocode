/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1805A63D4
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805A3500 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____2 @ 0x1805A2FC8 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____2.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805A3108 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805A6CA8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, unsigned __int16 *a4)
{
  char v8; // di
  signed int Error; // ebx
  HINSTANCE v10; // rax
  __int64 v11; // r8
  HMODULE v12; // r9
  int v13; // eax
  int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  HMODULE v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE InBuffer[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 v20[264]; // [rsp+D0h] [rbp-30h] BYREF

  BytesReturned[0] = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v8 = 1;
    while ( !DeviceIoControl(a2, 0x90018u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024891 )
      {
        v16[0] = 0LL;
        v10 = Shell32Instance::get((Shell32Instance *)v16);
        v13 = MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____2(
                v10,
                a3,
                v11,
                v12,
                lpOutBuffer,
                (__int64)a4);
        if ( v13 )
        {
          if ( v13 == 2 )
          {
            Error = -2147467260;
            v8 = 0;
          }
          else if ( v13 == 11 )
          {
            Error = 0;
            v8 = 0;
            DeviceIoControl(a2, 0x90020u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
          }
        }
        else
        {
          v8 = 0;
          Error = ResultFromKnownLastError();
        }
        Shell32Instance::~Shell32Instance(v16);
        if ( v8 )
          continue;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
      break;
    }
    InBuffer[0] = 0;
    DeviceIoControl(a2, 0x2D4804u, InBuffer, 1u, 0LL, 0, BytesReturned, 0LL);
  }
  if ( DeviceIoControl(a2, 0x74808u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && !(unsigned int)SHRegGetStringEx(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
                        0LL,
                        2u,
                        v20,
                        0x104u)
    && (int)StringCchCatW(v20, 260LL, L" ") >= 0
    && (int)StringCchCatW(v20, 260LL, a4) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 512;
    pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
    pExecInfo.lpParameters = v20;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
  }
  return (unsigned int)Error;
}
