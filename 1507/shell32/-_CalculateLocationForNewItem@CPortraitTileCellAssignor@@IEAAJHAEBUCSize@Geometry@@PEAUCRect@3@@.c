/*
 * XREFs of ?_CalculateLocationForNewItem@CPortraitTileCellAssignor@@IEAAJHAEBUCSize@Geometry@@PEAUCRect@3@@Z @ 0x1805CE314
 * Callers:
 *     ?CalculateLocationForNewItem@CPortraitTileCellAssignor@@UEAAJAEBUCSize@Geometry@@PEAUCRect@3@@Z @ 0x1805CE280 (-CalculateLocationForNewItem@CPortraitTileCellAssignor@@UEAAJAEBUCSize@Geometry@@PEAUCRect@3@@Z.c)
 *     ?CalculateLocationForNewItem@CGroupsCellAssignor@@UEAAJAEBUCSize@Geometry@@PEAUCRect@3@@Z @ 0x1805D0200 (-CalculateLocationForNewItem@CGroupsCellAssignor@@UEAAJAEBUCSize@Geometry@@PEAUCRect@3@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPortraitTileCellAssignor::_CalculateLocationForNewItem(
        CPortraitTileCellAssignor *this,
        __int32 a2,
        const struct Geometry::CSize *a3,
        struct Geometry::CRect *a4)
{
  int v7; // r14d
  __int64 v8; // rbx
  __m128i *v9; // rax
  int v10; // edx
  int v11; // r8d
  int i; // r12d
  int v13; // ecx
  __int32 v14; // ecx
  __m128i v18; // [rsp+30h] [rbp-40h]
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF

  v7 = -2147467259;
  v8 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
  v9 = (__m128i *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  v10 = a2;
  v18 = *v9;
  if ( a2 >= _mm_srli_si128(*v9, 8).m128i_i32[1] )
  {
    v14 = HIDWORD(*(unsigned __int128 *)v9);
LABEL_13:
    *(_DWORD *)a4 = v18.m128i_i32[0];
    *((_DWORD *)a4 + 1) = v14;
    *((_DWORD *)a4 + 2) = *(_DWORD *)a3;
    *((_DWORD *)a4 + 3) = *((_DWORD *)a3 + 1) + v14;
    return 0;
  }
  else
  {
    while ( v7 < 0 )
    {
      v11 = *(_DWORD *)a3;
      for ( i = v18.m128i_i32[0]; i < (int)v8 - *(_DWORD *)a3 - v18.m128i_i32[0] + 1; ++i )
      {
        if ( v7 >= 0 )
          break;
        v13 = *((_DWORD *)a3 + 1);
        DWORD2(v20) = v11 + i;
        HIDWORD(v20) = v10 + v13;
        *(_QWORD *)&v20 = __PAIR64__(v10, i);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 2) + 64LL))(
               *((_QWORD *)this + 2),
               &v20) )
        {
          v19 = v20;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 2) + 88LL))(
                 *((_QWORD *)this + 2),
                 &v19) )
          {
            v7 = 0;
            *(_OWORD *)a4 = v20;
          }
        }
        v11 = *(_DWORD *)a3;
        v10 = a2;
      }
      v14 = v18.m128i_i32[3];
      a2 = ++v10;
      if ( v10 >= v18.m128i_i32[3] )
      {
        if ( v7 >= 0 )
          return (unsigned int)v7;
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)v7;
}
