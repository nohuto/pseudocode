/*
 * XREFs of ?clear_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 *     ??$destruct_range@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@YAXPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??4?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 */

__int64 __fastcall detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 result; // rax
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h]

  v3 = *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( a3 > v6 )
  {
    std::_Xoverflow_error((__int64)"overflow", a2);
    __debugbreak();
    JUMPOUT(0x1800225B6LL);
  }
  v7 = v3 + (v6 << 6);
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v16, v3, v6);
  v9 = v8 << 6;
  if ( v8 != v10 )
  {
    v14 = v16;
    v15 = v17;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v14, 0LL);
    v11 = v9 + v3;
    v16 = v14;
    v17 = v15;
    v12 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *> &,__int64>(
            &v16,
            (v7 - v11) >> 6)
        - v11;
    while ( v11 != v7 )
    {
      std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>::operator=(v12 + v11, v11);
      v11 += 64LL;
    }
  }
  result = detail::destruct_range<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(v7 - v9, v7);
  a1[1] -= v9;
  return result;
}
