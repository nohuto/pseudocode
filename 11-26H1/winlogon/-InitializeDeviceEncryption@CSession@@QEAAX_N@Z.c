/*
 * XREFs of ?InitializeDeviceEncryption@CSession@@QEAAX_N@Z @ 0x14008750C
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140087A28 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSession::InitializeDeviceEncryption(CSession *this)
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  DWORD v3; // eax
  FARPROC ProcAddress; // rax
  DWORD LastError; // eax
  int v6; // r9d

  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "FveInitializeDeviceEncryption3");
    if ( ProcAddress )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, void *))ProcAddress)(
             0LL,
             0LL,
             &FVE_GUID_PROV_SCENARIO_WINLOGON_OOBE_IN_EUS);
      if ( v6 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x56u,
          (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
          v6);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        LastError);
    }
    FreeLibrary(v2);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v3);
  }
}
