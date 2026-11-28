/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18007C038
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x18007B420 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v2; // eax
  int SessionId; // eax
  __int64 (__fastcall *v6)(CUASession *); // rdi

  v2 = *((_DWORD *)this + 20);
  *((_QWORD *)this + 9) = a2;
  if ( (v2 & 1) == 0 )
  {
    *(_QWORD *)((char *)this + 4) = 0LL;
    *((_DWORD *)this + 20) = v2 | 1;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *(_DWORD *)this = -1;
  }
  SessionId = *(_DWORD *)this;
  if ( *(_DWORD *)this == -1 )
    *((_DWORD *)this + 20) |= 2u;
  if ( SessionId < 0 )
  {
    v6 = *(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)a2 + 8LL);
    if ( v6 == CUASession::GetSessionId )
      SessionId = CUASession::GetSessionId(a2);
    else
      SessionId = ((__int64 (__fastcall *)(struct IUASession *, __int64))v6)(a2, 0xFFFFFFFFLL);
  }
  *(_DWORD *)this = SessionId;
  return 0LL;
}
