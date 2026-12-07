/*
 * XREFs of RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callers:
 *     ?iCombine@RGNCOREOBJ@@QEAAJAEAV1@0J@Z
 * Callees:
 *     ?bContain@RGNCOREOBJ@@QEBA_NAEAV1@@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bMerge@RGNCOREOBJ@@QEAA_NAEAV1@0E@Z
 *     ?bRectl@RGNCOREOBJ@@QEBA_NXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___(
        REGION_CORE **this,
        struct RGNCOREOBJ *a2,
        struct RGNCOREOBJ *a3,
        unsigned int a4,
        REGION_CORE **a5)
{
  struct RGNCOREOBJ *v5; // r14
  __int64 v6; // rbp
  RGNCOREOBJ *v7; // rbx
  unsigned int (__fastcall **v9)(const struct REGION_CORE *); // rsi
  const struct REGION_CORE *v10; // rdi
  unsigned int v11; // ebx
  REGION_CORE **v13; // rdx
  char v14; // al
  REGION_CORE *v15; // rax
  __m128i v16; // xmm1
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // xmm1_8
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // xmm0_8
  LONG v21; // r8d
  LONG v22; // edx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r10
  struct _RECTL v26; // [rsp+30h] [rbp-48h] BYREF

  v5 = a3;
  v6 = (int)a4;
  v7 = a2;
  if ( qword_1402ACAE8 )
  {
    v9 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v10 = *this;
    v11 = (*(__int64 (__fastcall **)(REGION_CORE *, _QWORD, _QWORD, _QWORD))(*qword_1402ACAE8 + 152LL))(
            *this,
            *(_QWORD *)a2,
            *(_QWORD *)a3,
            a4);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v9, v10);
    return v11;
  }
  if ( a4 - 1 > 1 )
  {
    goto LABEL_33;
  }
  if ( RGNCOREOBJ::bRectl(a2) && RGNCOREOBJ::bContain(v7, v5) )
  {
    if ( (_DWORD)v6 != 1 )
    {
      v5 = v7;
    }
    v13 = (REGION_CORE **)v5;
LABEL_9:
    v14 = RGNCOREOBJ::bCopy(a5, v13);
    goto LABEL_10;
  }
  if ( RGNCOREOBJ::bRectl(v5) && RGNCOREOBJ::bContain(v5, v7) )
  {
    if ( (_DWORD)v6 != 1 )
    {
      v7 = v5;
    }
    v13 = (REGION_CORE **)v7;
    goto LABEL_9;
  }
  if ( (_DWORD)v6 != 1
    || (unsigned int)REGION_CORE::get_sizeScan(*(REGION_CORE **)v7) != 56
    || (unsigned int)REGION_CORE::get_sizeScan(*(REGION_CORE **)v5) != 56 )
  {
LABEL_33:
    v14 = RGNCOREOBJ::bMerge(this, (REGION_CORE **)v7, (REGION_CORE **)v5, byte_140266F5C[v6]);
LABEL_10:
    if ( v14 )
    {
      return RGNCOREOBJ::iComplexity((RGNCOREOBJ *)this);
    }
    RGNCOREOBJ::vSet((RGNCOREOBJ *)this);
    return 0LL;
  }
  v15 = *(REGION_CORE **)v7;
  v26 = 0LL;
  v16 = *(__m128i *)((char *)v15 + 28);
  v17 = *(_QWORD *)((char *)v15 + 28);
  v18 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v19 = *(_QWORD *)(*(_QWORD *)v5 + 28LL);
  v20 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)v5 + 28LL), 8).m128i_u64[0];
  v21 = *(_OWORD *)(*(_QWORD *)v5 + 28LL);
  if ( (int)v17 > (int)v19 )
  {
    v21 = v17;
  }
  v22 = v20;
  v26.left = v21;
  if ( (int)v18 < (int)v20 )
  {
    v22 = v18;
  }
  v23 = HIDWORD(v17);
  v24 = HIDWORD(v19);
  v26.right = v22;
  if ( (int)v23 > (int)v24 )
  {
    LODWORD(v24) = v23;
  }
  v25 = HIDWORD(v20);
  v26.top = v24;
  if ( SHIDWORD(v18) < SHIDWORD(v20) )
  {
    LODWORD(v25) = HIDWORD(v18);
  }
  v26.bottom = v25;
  if ( v21 >= v22 || (int)v24 >= (int)v25 )
  {
    RGNCOREOBJ::vSet((RGNCOREOBJ *)this);
  }
  else
  {
    RGNCOREOBJ::vSet((RGNCOREOBJ *)this, &v26);
  }
  return 2LL;
}
