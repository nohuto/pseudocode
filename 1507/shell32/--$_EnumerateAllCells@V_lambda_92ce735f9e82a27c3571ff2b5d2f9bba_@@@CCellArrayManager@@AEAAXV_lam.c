/*
 * XREFs of ??$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@Z @ 0x1805D0468
 * Callers:
 *     ?GetItemsOutsideOfRect@CCellArrayManager@@UEAAJUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805D13C0 (-GetItemsOutsideOfRect@CCellArrayManager@@UEAAJUCRect@Geometry@@PEAV-$CSet@U_GUID@@@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C41B8 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C99B8 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 *__fastcall CCellArrayManager::_EnumerateAllCells<_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_>(
        _QWORD **a1,
        __int64 a2)
{
  __int32 v4; // r15d
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  __int64 *result; // rax
  LONG i; // edi
  __int64 v9; // rbx
  __int64 v10; // rcx
  Geometry::CRect *v11; // rcx
  __int64 *v12; // rbp
  struct tagPOINT v13; // [rsp+20h] [rbp-68h] BYREF
  __m128i v14; // [rsp+28h] [rbp-60h]
  _BYTE v15[16]; // [rsp+38h] [rbp-50h] BYREF

  v14 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD *))(*a1[6] + 40LL))(a1[6]);
  v4 = v14.m128i_i32[0];
  v5 = _mm_srli_si128(v14, 8).m128i_u64[0];
  v6 = HIDWORD(v14.m128i_i64[0]);
  result = (__int64 *)HIDWORD(v5);
  if ( v14.m128i_i32[1] < SHIDWORD(v5) )
  {
    do
    {
      for ( i = v4; i < (int)v5; ++i )
      {
        result = (__int64 *)((__int64 (__fastcall *)(_QWORD **, _BYTE *, _QWORD, _QWORD))(*a1)[10])(
                              a1,
                              v15,
                              (unsigned int)i,
                              (unsigned int)v6);
        v9 = (__int64)result;
        v10 = *result;
        if ( !*result )
          v10 = result[1];
        if ( v10 )
        {
          v11 = *(Geometry::CRect **)a2;
          v13.x = i;
          v13.y = v6;
          result = (__int64 *)Geometry::CRect::Contains(v11, &v13);
          if ( !(_BYTE)result )
          {
            v12 = **(__int64 ***)(a2 + 8);
            result = (__int64 *)CSet<_GUID>::Contains(v12, v9);
            if ( (int)result < 0 )
              result = (__int64 *)CSet<_GUID>::Add(v12, v9);
          }
        }
      }
      LODWORD(v6) = v6 + 1;
    }
    while ( (int)v6 < v14.m128i_i32[3] );
  }
  return result;
}
