/*
 * XREFs of ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C5D20
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804C4F80 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180008EE4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18007A090 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18007A720 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUADBLog::SetUserTime(__int64 SecuritySet, const struct FNNRW3 *a2, int a3, int *a4)
{
  int CountWithDefault; // edi
  char *v9; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v11; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v14[12]; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+3Ch] [rbp-4Dh]
  char v16; // [rsp+40h] [rbp-49h] BYREF
  int v17; // [rsp+68h] [rbp-21h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+80h] [rbp-9h]

  *a4 = 0;
  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)SecuritySet) )
  {
    memset_0(v14, 0, 0x48uLL);
    v17 = -1;
    v9 = &v16;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v9 = -1082130432;
      v9 += 4;
    }
    v19 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault(SecuritySet, a2, 0, (struct CUACount *)v14);
    if ( CountWithDefault >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, (unsigned int)(a3 - v15));
      v15 = a3;
      CUADBLog::_CheckUpdateNMax((CUADBLog *)SecuritySet, (char *)a2, (struct CUACount *)v14);
      v13[0] = SecuritySet;
      v13[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v14, 1, v11, (struct NRWINFO *)v13);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
    *a4 = CUADBLog::_CheckSessionExpired((CUADBLog *)SecuritySet);
    LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  }
  return (unsigned int)CountWithDefault;
}
