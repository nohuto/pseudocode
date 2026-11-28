/*
 * XREFs of ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180008D9C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C58E0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C59FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5AFC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804C5C30 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C5D20 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007BE10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804C64B0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 */

__int64 __fastcall CUACount::SaveTo(CUACount *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 || (*((_BYTE *)this + 80) & 6) != 0 )
  {
    if ( (*((_BYTE *)this + 80) & 4) != 0 && off_1807135D0 )
    {
      result = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807135D0)(this, 0x48u, a4);
      if ( (int)result < 0 )
        return result;
      *((_DWORD *)this + 20) &= ~4u;
    }
    else
    {
      result = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))pObjectName)(this, 0x48u, a4);
    }
    if ( (int)result >= 0 )
      *((_DWORD *)this + 20) &= ~2u;
  }
  return result;
}
