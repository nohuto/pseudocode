/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSurfaceDescription@CRenderingTechniqueFragment@@_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,16,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r14
  LPVOID v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  void *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]

  v2 = a1[1];
  v4 = a1[2];
  result = 0xAAAAAAAAAAAAAAABuLL * ((v4 - v2) >> 2);
  if ( result < a2 )
  {
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 2);
    if ( v6 + a2 >= v6 )
    {
      v7 = detail::liberal_expansion_policy::expand(
             (detail::liberal_expansion_policy *)(0xAAAAAAAAAAAAAAABuLL * ((v4 - *a1) >> 2)),
             0xAAAAAAAAAAAAAAABuLL * ((v4 - *a1) >> 2),
             v6 + a2);
      v8 = operator new[](saturated_mul(v7, 0xCuLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v15, (__int64)v8, v6);
      v9 = a1[1];
      v10 = (_QWORD *)*a1;
      v11 = 0xAAAAAAAAAAAAAAABuLL * ((v9 - *a1) >> 2);
      v17 = v15;
      v18 = v16;
      v12 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *> &,__int64>(
                      &v17,
                      v11);
      std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v10, v9, v12);
      v13 = (_QWORD *)*a1;
      *a1 = v8;
      if ( v13 == a1 + 3 )
      {
        v13 = 0LL;
      }
      operator delete(v13);
      v14 = (_QWORD *)*a1;
      result = 3 * v7;
      a1[1] = *a1 + 12 * v6;
      a1[2] = (char *)v14 + 12 * v7;
    }
    else
    {
      result = std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
  }
  return result;
}
