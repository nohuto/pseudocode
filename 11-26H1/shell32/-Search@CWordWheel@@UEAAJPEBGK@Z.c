/*
 * XREFs of ?Search@CWordWheel@@UEAAJPEBGK@Z @ 0x180540E60
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x1803439E0 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWordWheel::Search(CWordWheel *this, const unsigned __int16 *a2, int a3)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+98h] [rbp+40h] BYREF

  v5 = -2147467259;
  if ( !a3 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(
           &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
           0LL,
           1u,
           &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
           &ppv);
    if ( v5 >= 0 )
    {
      pidl = 0LL;
      v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const wchar_t *, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             a2,
             L"item",
             0LL,
             0LL,
             &pidl);
      if ( v5 >= 0 )
      {
        v7 = 0LL;
        v5 = (*(__int64 (__fastcall **)(char *, SID *, GUID *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
               (char *)this + 8,
               &SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &v7);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, pidl, 0LL);
        ILFree(pidl);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
