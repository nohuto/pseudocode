/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079A94
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180079D2C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18007A090 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_LoadSession(_DWORD *SecuritySet)
{
  __int64 result; // rax
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-28h] BYREF
  const char *v4; // [rsp+28h] [rbp-20h]

  result = 0LL;
  if ( SecuritySet[305] )
  {
    v4 = L"UEME_CTLSESSION";
    *(_QWORD *)SecuritySeta = SecuritySet;
    if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
      result = CUADBLog::s_Read(SecuritySet + 308, 0x64Cu, (struct NRWINFO *)SecuritySeta);
    else
      result = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
                 SecuritySet + 308,
                 0x64Cu,
                 (struct NRWINFO *)SecuritySeta);
    if ( (int)result >= 0 )
    {
      SecuritySet[711] |= 1u;
    }
    else
    {
      if ( (SecuritySet[711] & 1) == 0 )
      {
        memset_0(SecuritySet + 308, 0, 0x64CuLL);
        SecuritySet[711] |= 3u;
      }
      result = 0LL;
    }
    SecuritySet[305] = 0;
  }
  return result;
}
