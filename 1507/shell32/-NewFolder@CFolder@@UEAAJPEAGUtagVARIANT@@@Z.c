/*
 * XREFs of ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x18052EAC0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolder::NewFolder(LPCITEMIDLIST *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT v4; // esi
  int v5; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = SHBindToObject(0LL, this[16], 0LL, &GUID_0000000b_0000_0000_c000_000000000046, (void **)SecuritySet);
    if ( v4 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
             *(_QWORD *)SecuritySet,
             a2,
             0LL,
             0LL,
             0,
             &v8);
      v4 = v5;
      if ( v5 < 0 )
      {
        if ( v5 == -2147286960 )
          v4 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)v4;
}
