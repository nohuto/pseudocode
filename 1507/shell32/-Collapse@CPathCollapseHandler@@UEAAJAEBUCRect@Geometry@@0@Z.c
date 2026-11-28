/*
 * XREFs of ?Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CA370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CollapseByOffset@CPathCollapseHandler@@AEAAJAEBUCRect@Geometry@@H@Z @ 0x1805CA790 (-_CollapseByOffset@CPathCollapseHandler@@AEAAJAEBUCRect@Geometry@@H@Z.c)
 *     ?_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805CA970 (-_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV-$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V.c)
 *     ?_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805CABC8 (-_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV-$CCoSimpleArray@UCP.c)
 */

__int64 __fastcall CPathCollapseHandler::Collapse(
        CPathCollapseHandler *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  __int128 *v5; // rax
  const struct Geometry::CRect *v6; // r10
  __int128 v7; // xmm0
  int v8; // eax
  unsigned __int64 v9; // r8
  __int128 v10; // xmm0
  unsigned __int64 v11; // r15
  int v12; // ecx
  unsigned __int64 v13; // r14
  unsigned int v14; // esi
  int v15; // r11d
  int v16; // r9d
  int v17; // ebx
  int v18; // edx
  unsigned int v19; // r12d
  __int64 v20; // r9
  char *v21; // rdx
  __int64 v22; // r8
  __int128 *v23; // rax
  __int128 v24; // xmm0
  __int64 v25; // rax
  int v26; // edx
  bool v27; // al
  __m128i *v28; // rax
  int v29; // eax
  int v30; // r12d
  unsigned int v31; // ebx
  int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  int v35; // esi
  __m128i v36; // xmm0
  int v37; // edx
  int v38; // r8d
  int v39; // ecx
  unsigned __int64 v40; // rax
  int v41; // r9d
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // xmm0_8
  int v44; // eax
  unsigned int v45; // ebx
  unsigned int v46; // eax
  int v47; // eax
  DWORD v49; // [rsp+40h] [rbp-99h]
  char v50; // [rsp+50h] [rbp-89h]
  PVOID Args[2]; // [rsp+58h] [rbp-81h]
  int v53; // [rsp+70h] [rbp-69h]
  int v54; // [rsp+74h] [rbp-65h]
  __int64 v55[2]; // [rsp+78h] [rbp-61h] BYREF
  __int64 v56; // [rsp+88h] [rbp-51h]
  __int64 v57; // [rsp+90h] [rbp-49h]
  _DWORD v58[4]; // [rsp+98h] [rbp-41h] BYREF
  _DWORD v59[4]; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v60[2]; // [rsp+B8h] [rbp-21h] BYREF
  DWORD v61[4]; // [rsp+C8h] [rbp-11h] BYREF
  char v62; // [rsp+D8h] [rbp-1h] BYREF
  char v63; // [rsp+E8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v5 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  v6 = a2;
  v7 = *v5;
  v8 = *((_DWORD *)this + 6);
  *(_OWORD *)Args = v7;
  v9 = v7;
  v10 = *(_OWORD *)a3;
  *(_OWORD *)v60 = *(_OWORD *)a2;
  *(_OWORD *)v61 = v10;
  if ( v8 )
    LODWORD(v11) = v9;
  else
    v11 = HIDWORD(v9);
  v12 = (int)Args[1];
  if ( v8 )
    LODWORD(v13) = Args[1];
  else
    v13 = (unsigned __int64)Args[1] >> 32;
  v14 = v11;
  if ( (int)v11 >= (int)v13 )
    return 0LL;
  v15 = HIDWORD(Args[1]);
  while ( 1 )
  {
    v16 = v15;
    v17 = HIDWORD(Args[0]);
    v18 = HIDWORD(Args[0]);
    v50 = 0;
    if ( !*((_DWORD *)this + 6) )
    {
      v18 = v9;
      v16 = v12;
    }
    v53 = v18;
    v19 = v18;
    v54 = v16;
    if ( v18 < v16 )
      break;
LABEL_23:
    if ( *((_DWORD *)this + 6) )
    {
      v59[0] = v14;
      v28 = (__m128i *)v59;
      v59[1] = v17;
      v59[2] = v12;
      v59[3] = v15;
    }
    else
    {
      v58[0] = v9;
      v28 = (__m128i *)v58;
      v58[1] = v14;
      v58[2] = v12;
      v58[3] = v15;
    }
    v36 = *v28;
    v37 = *(_DWORD *)v6;
    v38 = *((_DWORD *)v6 + 1);
    v39 = *((_DWORD *)v6 + 2);
    v40 = v28->m128i_i64[0];
    v41 = *((_DWORD *)v6 + 3);
    *(__m128i *)v55 = v36;
    if ( (int)v40 > v37 )
      v37 = v40;
    v42 = HIDWORD(v40);
    v43 = _mm_srli_si128(v36, 8).m128i_u64[0];
    if ( (int)v42 > v38 )
      v38 = v42;
    if ( (int)v43 < v39 )
      v39 = v43;
    if ( SHIDWORD(v43) < v41 )
      v41 = HIDWORD(v43);
    if ( v37 >= v39 || v38 >= v41 )
    {
      v44 = CPathCollapseHandler::_CollapseByOffset(this, (const struct Geometry::CRect *)v55, v38);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\pathcollapsehandler.cpp",
          (const char *)(unsigned int)v44);
        return v45;
      }
      v46 = v14 - 1;
      if ( (int)v11 > (int)(v14 - 1) )
        v46 = v11;
      v14 = v46 - 1;
      v47 = v13 - 1;
      if ( (int)v11 > (int)v13 - 1 )
        v47 = v11;
      LODWORD(v13) = v47;
LABEL_61:
      v6 = a2;
      goto LABEL_62;
    }
LABEL_63:
    if ( (int)++v14 >= (int)v13 )
      return 0LL;
    v12 = (int)Args[1];
    LODWORD(v9) = Args[0];
  }
  while ( 1 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      v20 = v19;
      v21 = &v63;
      v22 = v14;
    }
    else
    {
      v20 = v14;
      v21 = &v62;
      v22 = v19;
    }
    v23 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64))(**((_QWORD **)this + 2) + 80LL))(
                        *((_QWORD *)this + 2),
                        v21,
                        v22,
                        v20);
    v24 = *v23;
    v25 = *(_QWORD *)v23;
    *(_OWORD *)v55 = v24;
    if ( !v25 )
      v25 = v55[1];
    v26 = v53;
    v27 = v25 == 0;
    if ( v19 == v53 )
    {
      if ( !v27 )
        break;
      v50 = 1;
    }
    if ( !v27 )
      break;
    if ( (int)++v19 >= v54 )
    {
      v12 = (int)Args[1];
      LODWORD(v9) = Args[0];
      v6 = a2;
      v15 = HIDWORD(Args[1]);
      v17 = HIDWORD(Args[0]);
      goto LABEL_23;
    }
  }
  v6 = a2;
  if ( !v50
    || !*((_BYTE *)this + 28)
    || (*((_DWORD *)this + 6)
      ? (v29 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2)
      : (v29 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1)),
        !v29) )
  {
LABEL_62:
    v15 = HIDWORD(Args[1]);
    goto LABEL_63;
  }
  v55[0] = 0LL;
  v55[1] = 0LL;
  v56 = 0LL;
  v30 = v13;
  v57 = 0LL;
  v31 = 2;
  v32 = v11;
  if ( (int)(v14 - 2) > (int)v11 )
    v32 = v14 - 2;
  if ( (int)(v14 + 2) < (int)v13 )
    v30 = v14 + 2;
  while ( 1 )
  {
    LOBYTE(v49) = 0;
    if ( (unsigned __int8)CPathCollapseHandler::_FindEmptyPath(
                            (int)this,
                            v14,
                            v32,
                            v30,
                            v26,
                            v31,
                            (__int64)v60,
                            (DWORD)v61,
                            v49,
                            (__int64)v55) )
      break;
    v26 = v53;
    if ( (int)--v31 <= 0 )
      goto LABEL_43;
  }
  v33 = CPathCollapseHandler::_CollapseByPath(this, v31, v55);
  v34 = v33;
  if ( v33 >= 0 )
  {
    v35 = v14 - v31;
    if ( (int)v11 > v35 )
      v35 = v11;
    LODWORD(v13) = v13 - v31;
    v14 = v35 - 1;
    if ( (int)v11 > (int)v13 )
      LODWORD(v13) = v11;
LABEL_43:
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v55);
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x71,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\pathcollapsehandler.cpp",
    (const char *)(unsigned int)v33);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v55);
  return v34;
}
