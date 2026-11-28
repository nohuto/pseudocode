/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_938167ae174f687194aec93a852afd86_@@@Z @ 0x180215908
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_938167ae174f687194aec93a852afd86_@@@Z @ 0x180215B38 (--$_QuerySourceAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800B5E3C (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_938167ae174f687194aec93a852afd86_>(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  _DWORD *KeyVal; // rax
  int v8; // r10d
  int v9; // r11d
  unsigned __int16 *v10; // rsi
  __int64 v11; // rbp
  unsigned __int16 v13[128]; // [rsp+20h] [rbp-128h] BYREF

  KeyVal = _FindKeyVal(a5, a2, a3);
  if ( KeyVal )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)KeyVal + 1);
    v11 = *((_QWORD *)KeyVal + 2);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( (v9 & 0x800000) != 0 )
        v11 = a6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 24LL)
                                                                                                  + 40LL))(
                             *(_QWORD *)(*a7 + 24LL),
                             v10,
                             v11,
                             a7[1]);
    }
    if ( !v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 24LL)
                                                                                                  + 40LL))(
                             *(_QWORD *)(*a7 + 24LL),
                             v10,
                             v11,
                             a7[1]);
    v8 = StringCchPrintfW(v13, 128LL, *((const unsigned __int16 **)KeyVal + 1), a6);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 24LL)
                                                                                                  + 40LL))(
                             *(_QWORD *)(*a7 + 24LL),
                             v10,
                             v11,
                             a7[1]);
    }
  }
  return (unsigned int)v8;
}
