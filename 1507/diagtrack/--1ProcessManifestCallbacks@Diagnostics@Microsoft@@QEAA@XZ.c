/*
 * XREFs of ??1ProcessManifestCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040F04
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::LoadFromFile_::_1_::dtor$0 @ 0x1800E2E8A (_Microsoft--Diagnostics--CScenarioManager--LoadFromFile_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::Diagnostics::ProcessManifestCallbacks::~ProcessManifestCallbacks(
        Microsoft::Diagnostics::ProcessManifestCallbacks *this,
        __int64 a2)
{
  char *v2; // rbp
  char *v4; // r14
  char *v5; // r14
  char *v6; // rbp
  char *v7; // r14
  char *v8; // r14
  Microsoft::Diagnostics::ProcessManifestCallbacks *v9; // r14
  Microsoft::Diagnostics::ProcessManifestCallbacks *v10; // r14

  v2 = (char *)this + 64;
  v4 = (char *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    LOBYTE(a2) = v4 != v2;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v4 + 32LL))(*((_QWORD *)this + 11), a2);
    *((_QWORD *)v2 + 3) = 0LL;
  }
  v5 = (char *)*((_QWORD *)v2 + 3);
  if ( v5 )
  {
    LOBYTE(a2) = v5 != v2;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 32LL))(*((_QWORD *)v2 + 3), a2);
    *((_QWORD *)v2 + 3) = 0LL;
  }
  v6 = (char *)this + 32;
  v7 = (char *)*((_QWORD *)this + 7);
  if ( v7 )
  {
    LOBYTE(a2) = v7 != v6;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v7 + 32LL))(*((_QWORD *)this + 7), a2);
    *((_QWORD *)this + 7) = 0LL;
  }
  v8 = (char *)*((_QWORD *)this + 7);
  if ( v8 )
  {
    LOBYTE(a2) = v8 != v6;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v8 + 32LL))(*((_QWORD *)this + 7), a2);
    *((_QWORD *)this + 7) = 0LL;
  }
  v9 = (Microsoft::Diagnostics::ProcessManifestCallbacks *)*((_QWORD *)this + 3);
  if ( v9 )
  {
    LOBYTE(a2) = v9 != this;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 32LL))(*((_QWORD *)this + 3), a2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v10 = (Microsoft::Diagnostics::ProcessManifestCallbacks *)*((_QWORD *)this + 3);
  if ( v10 )
  {
    LOBYTE(a2) = v10 != this;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v10 + 32LL))(*((_QWORD *)this + 3), a2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
