/*
 * XREFs of ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x180083770
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180084D78 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SetBusyState(CDefView *this, int a2)
{
  unsigned int v2; // esi
  int v3; // r8d
  HRESULT v4; // ebp
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( a2 )
  {
    v5 = *((_DWORD *)this + 200);
    if ( !v5 )
    {
      v2 = 1;
      v3 = 1;
    }
    *((_DWORD *)this + 200) = v5 + 1;
  }
  else
  {
    if ( (*((_DWORD *)this + 200))-- != 1 )
      return (unsigned int)v4;
    v3 = 1;
  }
  if ( v3 )
  {
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 68),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v4;
}
