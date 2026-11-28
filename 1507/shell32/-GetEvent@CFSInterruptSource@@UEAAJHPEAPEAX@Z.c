/*
 * XREFs of ?GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z @ 0x1800C9C80
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z @ 0x1800CC2B0 (-v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x18015685C (-_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSInterruptSource::GetEvent(CFSInterruptSource *this, int a2, void **a3)
{
  char *v5; // rcx
  void *v7; // rax
  void (__fastcall *v8)(CLocalInterruptSource *__hidden, LPCWSTR); // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( *((_DWORD *)this + 17) && (v7 = (void *)*((_QWORD *)this + 9)) != 0LL )
  {
    *a3 = v7;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)this + 16) || !*((_DWORD *)this + 10) )
      return 2147500037LL;
    if ( *((_QWORD *)this + 7) == -1LL
      && !*((_DWORD *)this + 4)
      && !a2
      && (*((_QWORD *)this + 4)
       || SHCreateItemFromIDList(
            *((LPCITEMIDLIST *)this + 3),
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)this + 4) >= 0) )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 4) + 40LL))(
             *((_QWORD *)this + 4),
             2147844096LL,
             &pv) < 0 )
      {
        CFSInterruptSource::_SetAttempt(this, 1LL);
      }
      else
      {
        v8 = *(void (__fastcall **)(CLocalInterruptSource *__hidden, LPCWSTR))(*(_QWORD *)this + 128LL);
        if ( v8 == CLocalInterruptSource::v_CreateEvent )
          CLocalInterruptSource::v_CreateEvent(this, (LPCWSTR)pv);
        else
          v8(this, (LPCWSTR)pv);
        CoTaskMemFree(pv);
      }
    }
    v5 = (char *)*((_QWORD *)this + 7);
    if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return 2147500037LL;
    }
    else
    {
      *a3 = v5;
      return 0LL;
    }
  }
}
