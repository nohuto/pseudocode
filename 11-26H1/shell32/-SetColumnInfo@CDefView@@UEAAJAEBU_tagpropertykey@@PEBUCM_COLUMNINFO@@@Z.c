/*
 * XREFs of ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x1803440F0
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x18034B794 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetColumnInfo(
        CDefView *this,
        const struct _tagpropertykey *a2,
        const struct CM_COLUMNINFO *a3)
{
  __m128i v5; // xmm2
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-A9h] BYREF
  _OWORD v11[11]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v12; // [rsp+E0h] [rbp+17h]

  v5 = *(__m128i *)&a3->cbSize;
  v11[0] = v5;
  v11[1] = *(_OWORD *)&a3->uDefaultWidth;
  v11[2] = *(_OWORD *)&a3->wszName[4];
  v11[3] = *(_OWORD *)&a3->wszName[12];
  v11[4] = *(_OWORD *)&a3->wszName[20];
  v11[5] = *(_OWORD *)&a3->wszName[28];
  v11[6] = *(_OWORD *)&a3->wszName[36];
  v11[7] = *(_OWORD *)&a3->wszName[44];
  v11[8] = *(_OWORD *)&a3->wszName[52];
  v11[9] = *(_OWORD *)&a3->wszName[60];
  v11[10] = *(_OWORD *)&a3->wszName[68];
  v12 = *(_QWORD *)&a3->wszName[76];
  v6 = -2147024809;
  if ( _mm_cvtsi128_si32(v5) == 184 )
  {
    v7 = 1;
    if ( (v5.m128i_i8[4] & 1) != 0 && _mm_srli_si128(v5, 8).m128i_i32[1] == -2 )
      DWORD1(v11[0]) = v5.m128i_i32[1] & 0xFFFFFFFE;
    else
      v7 = 0;
    v10[0] = 0LL;
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 171))(
           *((_QWORD *)this + 171),
           &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
           v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, _OWORD *))(*(_QWORD *)v10[0] + 24LL))(
             v10[0],
             a2,
             v11);
      if ( v6 >= 0 )
      {
        if ( v7 )
        {
          v8 = *((_QWORD *)this + 160);
          if ( v8 )
            v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, _QWORD))(*(_QWORD *)v8 + 288LL))(
                   v8,
                   a2,
                   0LL);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v10);
  }
  return (unsigned int)v6;
}
