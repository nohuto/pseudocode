/*
 * XREFs of ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x1802EA25C
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802EC444 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1802E99FC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLowDiskSpaceUI::_ConnectToTaskScheduler(CLowDiskSpaceUI *this, struct ITaskService **a2)
{
  int v3; // ebx
  struct ITaskService *v4; // rax
  __int128 v6; // [rsp+30h] [rbp-39h] BYREF
  __int64 v7; // [rsp+40h] [rbp-29h]
  __int128 v8; // [rsp+50h] [rbp-19h] BYREF
  __int64 v9; // [rsp+60h] [rbp-9h]
  __int128 v10; // [rsp+70h] [rbp+7h] BYREF
  __int64 v11; // [rsp+80h] [rbp+17h]
  __int128 v12; // [rsp+90h] [rbp+27h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+37h]
  void *v14; // [rsp+B0h] [rbp+47h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v3 = SHExtCoCreateFromRegKey(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &v14);
  if ( v3 >= 0 )
  {
    v6 = xmmword_180662570;
    v7 = 0LL;
    v8 = xmmword_180662570;
    v9 = 0LL;
    v10 = xmmword_180662570;
    v11 = 0LL;
    v12 = xmmword_180662570;
    v13 = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v14 + 80LL))(
           v14,
           &v12,
           &v10,
           &v8,
           &v6);
    if ( v3 >= 0 )
    {
      v4 = (struct ITaskService *)v14;
      v14 = 0LL;
      *a2 = v4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v3;
}
