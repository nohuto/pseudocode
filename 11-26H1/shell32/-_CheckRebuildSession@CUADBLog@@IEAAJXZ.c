/*
 * XREFs of ?_CheckRebuildSession@CUADBLog@@IEAAJXZ @ 0x18008BBB0
 * Callers:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008BB30 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x1805168DC (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::_CheckRebuildSession(CUADBLog *this)
{
  int v1; // edx
  HRESULT v2; // ebx
  struct CRebuildSessionTask *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 711);
  v2 = 1;
  *((_DWORD *)this + 711) = v1 & 0xFFFFFFFB;
  if ( (v1 & 4) != 0 )
  {
    v4 = CRebuildSessionTask_Create(this);
    if ( v4 )
    {
      ppv = 0LL;
      v2 = CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v4,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000);
        if ( v2 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v5,
            &Shell32_UA_RebuildSessionScheduled_Info,
            v6,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v8);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v2;
}
