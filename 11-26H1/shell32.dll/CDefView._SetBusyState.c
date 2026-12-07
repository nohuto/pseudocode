/*
 * XREFs of ?_SetBusyState@CDefView@@AEAAJH@Z
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_SetBusyState(CDefView *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  BOOL v5; // edi
  IUnknown *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_DWORD *)this + 224);
  if ( a2 )
  {
    *((_DWORD *)this + 224) = v4 + 1;
    v5 = v4 == 0;
    if ( v4 )
    {
      return v2;
    }
  }
  else
  {
    *((_DWORD *)this + 224) = v4 - 1;
    if ( v4 != 1 )
    {
      return v2;
    }
    v5 = 0;
  }
  v6 = (IUnknown *)*((_QWORD *)this + 80);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(
         v6,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut);
  if ( (v2 & 0x80000000) == 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, BOOL))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
