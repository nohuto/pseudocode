/*
 * XREFs of ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$emplace@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@1@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@1@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$emplace_front@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXIIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::RenderContentWorker(
        struct CVisual *a1,
        struct CContent *a2,
        int a3,
        __int64 a4,
        struct CDrawingContext *a5,
        const struct D2D_SIZE_F *a6)
{
  volatile signed __int32 *v6; // rbx
  struct CContent *v7; // r12
  struct CDrawingContext *v9; // r14
  __int64 v10; // rsi
  signed __int32 v11; // r15d
  char *v12; // rdi
  __int64 v13; // rsi
  __int64 *v14; // r13
  __int64 v15; // rdi
  signed __int32 v16; // r12d
  signed __int32 v17; // eax
  volatile signed __int32 *v18; // rdi
  __int64 v19; // rbx
  unsigned __int32 v20; // esi
  signed __int32 v21; // eax
  int v22; // edi
  int v23; // edi
  volatile signed __int32 *v25; // rdi
  int v26; // esi
  int v27; // esi
  __int64 v28; // rdx
  __int64 v29; // rax
  _BYTE *v30; // r8
  __int64 v31; // rcx
  _QWORD **v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *i; // rax
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  unsigned int v40; // [rsp+20h] [rbp-68h]
  __int64 v41; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v42; // [rsp+38h] [rbp-50h] BYREF
  __int64 v43; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0LL;
  v7 = a2;
  v9 = a5;
  if ( !*((_BYTE *)a5 + 8067) )
  {
    goto LABEL_19;
  }
  v10 = *((_QWORD *)a5 + 993);
  v11 = -2003292412;
  a5 = (struct CDrawingContext *)*((_QWORD *)a5 + 3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 192LL))(v10) )
  {
    v12 = (char *)a1 + 320;
LABEL_4:
    if ( v12 )
    {
      v13 = *((_QWORD *)v12 + 3);
      v14 = (__int64 *)(v12 + 16);
      v15 = *((_QWORD *)v12 + 2);
      v16 = 0;
      while ( 1 )
      {
        if ( v15 == v13 )
        {
          goto LABEL_7;
        }
        if ( *(_DWORD *)v15 == a3 && !*(_DWORD *)(v15 + 4) )
        {
          v41 = *(_QWORD *)(v15 + 8);
          if ( !*(_QWORD *)((*(__int64 (__fastcall **)(struct CDrawingContext *))(*(_QWORD *)a5 + 40LL))(a5) + 568)
            || *(_BYTE *)(v41 + 85)
            || !*(_QWORD *)(v41 + 24) )
          {
            break;
          }
        }
        v15 += 16LL;
      }
      v18 = *(volatile signed __int32 **)(v15 + 8);
      if ( v18 )
      {
        if ( _InterlockedAdd(v18 + 2, 1u) <= 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        goto LABEL_14;
      }
LABEL_7:
      a5 = 0LL;
      v17 = CDrawListCache::InternalCreate(0, &a5);
      v16 = v17;
      v11 = v17;
      if ( v17 >= 0 )
      {
        v18 = (volatile signed __int32 *)a5;
        if ( *((_BYTE *)a5 + 85) || !*((_QWORD *)a5 + 3) )
        {
          CMILRefCountImpl::AddReference((struct CDrawingContext *)((char *)a5 + 8));
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace_front<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
            v14,
            a3,
            v35,
            (volatile signed __int32 **)&a5);
        }
        else
        {
          CMILRefCountImpl::AddReference((struct CDrawingContext *)((char *)a5 + 8));
          v41 = v14[1];
          v42 = 0LL;
          a5 = (struct CDrawingContext *)v18;
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
            v14,
            &v43,
            &v41,
            a3,
            v40,
            (volatile signed __int32 **)&a5);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v42);
        }
LABEL_14:
        v19 = *v14;
        if ( (unsigned __int64)((v14[1] - *v14) >> 4) > 1 )
        {
          v36 = *v14;
          while ( v19 != v14[1] )
          {
            v37 = *(_QWORD *)(v19 + 8);
            if ( (volatile signed __int32 *)v37 == v18 )
            {
              goto LABEL_73;
            }
            v38 = 0LL;
            if ( g_pComposition )
            {
              v38 = *((_QWORD *)g_pComposition + 115);
            }
            if ( (unsigned __int64)(v38 - *(_QWORD *)(v37 + 16)) <= 0x1E )
            {
LABEL_73:
              v19 += 16LL;
            }
            else
            {
              v39 = (v19 - v36) >> 4;
              detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
                v14,
                v39,
                1LL);
              v36 = *v14;
              v19 = *v14 + 16 * v39;
            }
          }
        }
        v6 = v18;
        goto LABEL_16;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x1Cu, 0LL);
      v25 = (volatile signed __int32 *)a5;
      if ( a5 )
      {
        v26 = _InterlockedDecrement((volatile signed __int32 *)a5 + 2);
        if ( v26 < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        if ( !v26 )
        {
          if ( _InterlockedAdd(v25 + 2, 1u) <= 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          v27 = _InterlockedDecrement(v25 + 2);
          if ( v27 < -1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              38LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          if ( !v27 )
          {
            if ( _InterlockedDecrement(v25 + 2) < -1 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                38LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v25 + 16LL))(v25, 1LL);
            v20 = v16;
            goto LABEL_52;
          }
        }
      }
LABEL_16:
      v11 = v16;
      v20 = v16;
      if ( v16 >= 0 )
      {
        v7 = a2;
        goto LABEL_18;
      }
LABEL_52:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x6C7u, 0LL);
      goto LABEL_53;
    }
    goto LABEL_18;
  }
  v28 = *((_QWORD *)a1 + 28);
  if ( *(int *)v28 < 0 )
  {
    v29 = *(unsigned int *)(v28 + 4);
    v30 = (_BYTE *)(v28 + 8);
    v31 = 0LL;
    if ( (_DWORD)v29 )
    {
      while ( *v30 != 1 )
      {
        v31 = (unsigned int)(v31 + 1);
        ++v30;
        if ( (unsigned int)v31 >= (unsigned int)v29 )
        {
          goto LABEL_64;
        }
      }
    }
    else
    {
LABEL_64:
      if ( (unsigned int)v31 >= (unsigned int)v29 )
      {
        v32 = 0LL;
LABEL_58:
        v33 = *v32;
        if ( v33 )
        {
          for ( i = (_QWORD *)*v33; i != v33; i = (_QWORD *)*i )
          {
            v12 = (char *)(i - 44);
            if ( i[4] == v10 )
            {
              goto LABEL_4;
            }
          }
        }
        goto LABEL_18;
      }
    }
    v32 = (_QWORD **)(v28 + ((v29 + 15) & 0xFFFFFFFFFFFFFFF8uLL) + 8 * v31);
    goto LABEL_58;
  }
LABEL_18:
  v20 = v11;
  if ( v11 < 0 )
  {
LABEL_53:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C08, 3u, v11, 0xF4Cu, 0LL);
    goto LABEL_21;
  }
LABEL_19:
  v21 = (*(__int64 (__fastcall **)(struct CContent *, struct CDrawingContext *, const struct D2D_SIZE_F *, volatile signed __int32 *))(*(_QWORD *)v7 + 208LL))(
          v7,
          v9,
          a6,
          v6);
  v20 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C08, 3u, v21, 0xF51u, 0LL);
  }
LABEL_21:
  if ( v6 )
  {
    v22 = _InterlockedDecrement(v6 + 2);
    if ( v22 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v22 )
    {
      if ( _InterlockedAdd(v6 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      v23 = _InterlockedDecrement(v6 + 2);
      if ( v23 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v23 )
      {
        if ( _InterlockedDecrement(v6 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v6 + 16LL))(v6, 1LL);
      }
    }
  }
  return v20;
}
