/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  IUnknown *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = (IUnknown *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v3, &FilterControl_ApplyingFilter_Info, v4, 1u, &v6);
      }
      (*((void (__fastcall **)(struct IUnknownVtbl *, _QWORD, char *, _QWORD))v1->lpVtbl->QueryInterface + 4))(
        v1->lpVtbl,
        *((unsigned int *)this + 9),
        (char *)this + 104,
        *((unsigned int *)this + 40));
    }
    else
    {
      (*((void (__fastcall **)(struct IUnknownVtbl *, _QWORD))v1->lpVtbl->QueryInterface + 5))(
        v1->lpVtbl,
        *((unsigned int *)this + 9));
    }
    (*((void (__fastcall **)(struct IUnknownVtbl *, _QWORD))v1->lpVtbl->QueryInterface + 7))(
      v1->lpVtbl,
      *((unsigned int *)this + 9));
    SafeRelease<IUpdatableItemSet>(v1);
  }
  return 0LL;
}
