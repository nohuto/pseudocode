/*
 * XREFs of ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x18043F020
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x1803F190C (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnProgress(
        CBSCLocalCopyHelper *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  __int64 v6; // rbx
  struct IBindCtx *v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rdi
  const WCHAR *v10; // rdx
  __int64 v11; // rdi
  void *v13; // [rsp+40h] [rbp-38h] BYREF

  v6 = a3;
  v7 = (struct IBindCtx *)*((_QWORD *)this + 5);
  v8 = 0;
  v9 = a2;
  if ( v7 && a4 >= 4 )
  {
    if ( a4 <= 5 )
    {
      if ( (int)GetObjectFromBindCtx(v7, L"Transfer Advise Sink", &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88, &v13) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v13 + 24LL))(
               v13,
               v9,
               v6,
               0LL,
               0,
               0,
               0);
        if ( v8 == -2144927744 )
        {
          v11 = *((_QWORD *)this + 3);
          if ( v11 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 24LL))(*((_QWORD *)this + 3));
          v8 = -2147467260;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      if ( a4 == 13 )
      {
        v10 = L"MimeType";
        return (unsigned int)_BindCtx_SetValue<unsigned short const *>(v7, v10, a5);
      }
      if ( a4 == 14 || a4 == 49 )
      {
        v10 = L"ServerFileName";
        return (unsigned int)_BindCtx_SetValue<unsigned short const *>(v7, v10, a5);
      }
    }
  }
  return v8;
}
