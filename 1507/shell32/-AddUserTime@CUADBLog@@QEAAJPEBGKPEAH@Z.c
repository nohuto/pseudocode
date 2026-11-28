/*
 * XREFs of ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180008D9C
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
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

__int64 __fastcall CUADBLog::AddUserTime(_BOOL8 SecuritySet, const unsigned __int16 *a2, unsigned int a3, int *a4)
{
  int v8; // edi
  char *v9; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v11; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v14[12]; // [rsp+30h] [rbp-49h] BYREF
  int v15; // [rsp+3Ch] [rbp-3Dh]
  char v16; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+68h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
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
    CUADBLog::_GetCountWithDefault(SecuritySet, a2, 1, (struct CUACount *)v14);
    v15 += a3;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, a3);
    CUADBLog::_CheckUpdateNMax((CUADBLog *)SecuritySet, a2, (struct CUACount *)v14);
    v13[0] = SecuritySet;
    v13[1] = a2;
    v8 = CUACount::SaveTo((CUACount *)v14, 1, v11, (struct NRWINFO *)v13);
    if ( v8 >= 0 )
      CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    *a4 = CUADBLog::_CheckSessionExpired((CUADBLog *)SecuritySet);
    LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  }
  return (unsigned int)v8;
}
