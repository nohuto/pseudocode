/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ
 *     ?_LoadSession@CUADBLog@@IEAAJXZ
 *     ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *this, int *a2)
{
  struct CGCTask *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    *a2 = CUADBLog::_CheckSessionExpired(this);
  }
  if ( !g_dCleanSess || (CUADBLog::_LoadSession(this), !(*((_DWORD *)this + 308) % g_dCleanSess)) )
  {
    v3 = CGCTask_Create(this);
    if ( v3 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct CGCTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v3,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_UA_GarbageCollectScheduled_Info, v5, 1u, &v7);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CGCTask *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
