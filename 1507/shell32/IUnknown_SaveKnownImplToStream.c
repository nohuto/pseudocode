/*
 * XREFs of IUnknown_SaveKnownImplToStream @ 0x180556DEC
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x180520FD0 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x180556C4C (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_SaveKnownImplToStream(
        IStream *pstm,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  HRESULT v5; // esi
  __int64 v6; // rdx
  const struct _GUID *const *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID pv; // [rsp+28h] [rbp-30h] BYREF

  v5 = (**a4)(a4, &GUID_00000109_0000_0000_c000_000000000046, &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v9 + 24LL))(v9, &pv);
    if ( v5 >= 0 )
    {
      if ( IsExpectedCLSID(v7, v6, &pv) )
      {
        v5 = IStream_Write(pstm, &pv, 0x10u);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v9 + 48LL))(v9, pstm, 1LL);
      }
      else
      {
        v5 = -2147024809;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
