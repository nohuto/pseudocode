/*
 * XREFs of Control_RunDLLW @ 0x1802EEBA0
 * Callers:
 *     Control_RunDLL @ 0x1802EEAC0 (Control_RunDLL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Build@Amd64AttributeList@@QEAAHG@Z @ 0x1802EC88C (-Build@Amd64AttributeList@@QEAAHG@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?ReleaseResources@Amd64AttributeList@@QEAAXXZ @ 0x1802EDC9C (-ReleaseResources@Amd64AttributeList@@QEAAXXZ.c)
 *     ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z @ 0x1802EDFB0 (-_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Control_RunDLLW(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  int v5; // ebx
  BOOL IsAmd64CplOnArm64Host; // edi
  PVOID OldValue; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v9; // [rsp+70h] [rbp-90h] BYREF
  __int16 v10; // [rsp+78h] [rbp-88h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v12; // [rsp+E8h] [rbp-18h]
  WCHAR Buffer[520]; // [rsp+F0h] [rbp-10h] BYREF

  v5 = CPL_SwitchToOrLaunch(a1, a2, a3, a4, 7, 0LL, 0LL);
  IsAmd64CplOnArm64Host = _GetIsAmd64CplOnArm64Host(a3);
  if ( !v5 && (IsOS_OS_WOW6432() || IsAmd64CplOnArm64Host) )
  {
    if ( GetSystemDirectoryW(Buffer, 0x208u) )
    {
      if ( (int)StringCchCatW(Buffer, 520LL, L"\\RunDll32.exe Shell32.dll,Control_RunDLL ") >= 0
        && (int)StringCchCatW(Buffer, 520LL, a3) >= 0 )
      {
        OldValue = 0LL;
        if ( !IsOS_OS_WOW6432() || Wow64DisableWow64FsRedirection(&OldValue) )
        {
          memset(&ProcessInformation, 0, sizeof(ProcessInformation));
          memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
          StartupInfo.cb = 112;
          v9 = 0LL;
          v10 = 0;
          if ( IsAmd64CplOnArm64Host )
          {
            if ( !(unsigned int)Amd64AttributeList::Build(&v9) )
            {
LABEL_14:
              if ( IsOS_OS_WOW6432() )
                Wow64RevertWow64FsRedirection(OldValue);
              Amd64AttributeList::ReleaseResources((HLOCAL *)&v9);
              return;
            }
            v12 = v9;
          }
          if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 0, 0x80000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
          {
            WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
            CloseHandle(ProcessInformation.hThread);
            CloseHandle(ProcessInformation.hProcess);
          }
          goto LABEL_14;
        }
      }
    }
  }
}
