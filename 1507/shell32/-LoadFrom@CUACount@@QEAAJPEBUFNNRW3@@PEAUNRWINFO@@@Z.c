/*
 * XREFs of ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007C0AC
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUACount::LoadFrom(CUACount *this, const struct FNNRW3 *a2, LPCWCH *a3)
{
  __int64 result; // rax

  if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
    result = CUADBLog::s_Read(this, 0x48u, a3);
  else
    result = ((__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info)(this, 0x48u, a3);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 20) |= 1u;
  return result;
}
