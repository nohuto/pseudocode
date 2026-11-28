/*
 * XREFs of ?Delete@CINIPropSetStg@@UEAAJAEBU_GUID@@@Z @ 0x1803097C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z @ 0x18030A4A8 (-_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Delete(CINIPropSetStg *this, const struct _GUID *a2)
{
  __int64 result; // rax
  unsigned __int16 v4[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 2147549183LL;
  if ( (*((_BYTE *)this + 20) & 3) == 0 )
    return 2147680261LL;
  result = SHStringFromGUIDW(a2, v4, 39LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 5)
                                                                                            + 80LL))(
               *((_QWORD *)this + 5),
               v4,
               0LL,
               1LL,
               0LL);
    if ( (int)result >= 0 )
      return CINIPropSetStg::_DeleteRegSet((CINIPropSetStg *)((char *)this - 16), v4);
  }
  return result;
}
