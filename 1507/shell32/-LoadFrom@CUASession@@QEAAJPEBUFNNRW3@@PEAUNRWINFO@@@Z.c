/*
 * XREFs of ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1801E828C
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUASession::LoadFrom(CUASession *this, const struct FNNRW3 *a2, LPCWCH *a3)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info)((char *)this + 8, 0x64Cu, a3);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 405) |= 1u;
  return result;
}
