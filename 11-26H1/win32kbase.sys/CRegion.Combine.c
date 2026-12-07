/*
 * XREFs of ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall CRegion::Combine(REGION_CORE **a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v4; // rbx
  int v5; // ecx
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // r15
  REGION_CORE *v9; // rbx
  unsigned int (__fastcall **v10)(const struct REGION_CORE *); // rdi
  REGION_CORE *v11; // rbx
  __int64 v12; // rdi
  unsigned int (__fastcall **v13)(const struct REGION_CORE *); // rsi
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // al
  const struct REGION_CORE *v19; // r15
  _BYTE *v20; // r9
  unsigned int (__fastcall **v21)(const struct REGION_CORE *); // rsi
  char v22; // di
  REGION_CORE *v23; // rcx
  struct SCAN *pScan; // rax
  __int64 v25; // rax
  PVOID v26; // rdi
  char *v27; // rax
  unsigned int v28; // edx
  REGION_CORE *v29; // [rsp+30h] [rbp-30h] BYREF
  int v30[2]; // [rsp+38h] [rbp-28h] BYREF
  struct REGION_CORE *v31[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = (_DWORD *)(a2 + 12);
  v5 = *((_DWORD *)a1 + 3);
  v6 = 0;
  v7 = (int)a3;
  v8 = a2;
  if ( v5 == 2 && *v4 == 2 )
  {
    goto LABEL_11;
  }
  a2 = (unsigned int)*v4;
  if ( !(_DWORD)a2 )
  {
    if ( (_DWORD)a3 != 5 )
    {
      goto LABEL_11;
    }
    goto LABEL_33;
  }
  if ( (_DWORD)a2 == 1 )
  {
    switch ( (_DWORD)a3 )
    {
      case 1:
        goto LABEL_11;
      case 2:
LABEL_41:
        (*((void (__fastcall **)(REGION_CORE **))*a1 + 4))(a1);
        goto LABEL_11;
      case 3:
        return (unsigned int)-2147020579;
    }
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_41;
    }
LABEL_33:
    (*((void (__fastcall **)(REGION_CORE **))*a1 + 2))(a1);
    goto LABEL_11;
  }
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return (unsigned int)-1073741595;
    }
    if ( (_DWORD)a3 == 1 )
    {
LABEL_49:
      v6 = CRegion::InitializeFromRect((CRegion *)a1, &CRegion::sc_rcEmpty, (__int64)a3);
      v7 = 5;
      goto LABEL_10;
    }
    if ( (_DWORD)a3 == 2 )
    {
      goto LABEL_11;
    }
    if ( (_DWORD)a3 != 3 && (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_49;
    }
    return (unsigned int)-2147020579;
  }
  v6 = -1073741801;
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v29, a2, (__int64)a3);
  v9 = v29;
  if ( v29 )
  {
    *(struct tagRECT *)v31 = CRegion::sc_rcEmpty;
    if ( qword_1402ACAE8 )
    {
      v10 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      (*(void (__fastcall **)(REGION_CORE *, struct REGION_CORE **))(*qword_1402ACAE8 + 136LL))(v29, v31);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v10, v9);
    }
    else if ( CRegion::sc_rcEmpty.left == CRegion::sc_rcEmpty.right
           || CRegion::sc_rcEmpty.top == CRegion::sc_rcEmpty.bottom )
    {
      RGNCOREOBJ::vSet((RGNCOREOBJ *)&v29);
    }
    else
    {
      v23 = v29;
      *(_OWORD *)((char *)v29 + 28) = *(_OWORD *)v31;
      if ( (unsigned int)REGION_CORE::get_sizeScan(v23) == 56 )
      {
        pScan = REGION_CORE::get_pScan(v9);
        *((_DWORD *)pScan + 2) = HIDWORD(v31[0]);
        a3 = (_DWORD *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
        a3[1] = HIDWORD(v31[0]);
        a3[2] = HIDWORD(v31[1]);
        a3[3] = v31[0];
        a3[4] = v31[1];
        *(_DWORD *)((char *)a3 + (unsigned int)(4 * *a3 + 16) + 4) = HIDWORD(v31[1]);
      }
      else
      {
        REGION_CORE::set_sizeScan(v9, 0x38u);
        *((_DWORD *)v9 + 6) = 3;
        a2 = (__int64)REGION_CORE::get_pScan(v9);
        *(_DWORD *)a2 = 0;
        *(_DWORD *)(a2 + 4) = 0x80000000;
        *(_DWORD *)(a2 + 8) = HIDWORD(v31[0]);
        *(_DWORD *)(a2 + 12) = 0;
        *(_DWORD *)(a2 + 16) = 2;
        *(_DWORD *)(a2 + 20) = HIDWORD(v31[0]);
        *(_DWORD *)(a2 + 24) = HIDWORD(v31[1]);
        *(_DWORD *)(a2 + 28) = v31[0];
        *(_DWORD *)(a2 + 32) = v31[1];
        *(_DWORD *)(a2 + 36) = 2;
        v25 = (unsigned int)(4 * *(_DWORD *)(a2 + 16) + 16);
        *(_DWORD *)(v25 + a2 + 16) = 0;
        *(_DWORD *)((unsigned int)v25 + a2 + 20) = HIDWORD(v31[1]);
        *(_QWORD *)((unsigned int)v25 + a2 + 24) = 0x7FFFFFFFLL;
      }
    }
    a1[2] = v9;
    v6 = 0;
    *((_DWORD *)a1 + 3) = 2;
  }
  v4 = (_DWORD *)(v8 + 12);
LABEL_10:
  if ( (v6 & 0x80000000) != 0 )
  {
    return v6;
  }
LABEL_11:
  if ( *((_DWORD *)a1 + 3) != 2 || *v4 != 2 )
  {
    return v6;
  }
  v11 = a1[2];
  v12 = *(_QWORD *)(v8 + 16);
  *(_QWORD *)v30 = v12;
  v29 = v11;
  if ( !v11 || !v12 || (unsigned int)(v7 - 1) > 4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( v7 == 5 )
  {
    if ( qword_1402ACAE8 )
    {
      v21 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      v22 = (*(__int64 (__fastcall **)(REGION_CORE *, __int64))(*qword_1402ACAE8 + 56LL))(v11, v12);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v21, v11);
      if ( v22 )
      {
LABEL_31:
        a1[2] = v11;
        return 0;
      }
      return (unsigned int)-1073741801;
    }
    LODWORD(v31[0]) = 0;
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion((RGNCOREOBJ *)&v29, (REGION_CORE **)v30, (unsigned int *)v31) )
    {
      v26 = Win32AllocPoolZInitImpl(256LL, LODWORD(v31[0]), 1852011335LL);
      if ( !v26 )
      {
        return (unsigned int)-1073741801;
      }
      v27 = (char *)REGION_CORE::get_pScan(v11);
      GreDeleteFastMutex(v27);
      v28 = (unsigned int)v31[0];
      *(_QWORD *)v11 = v26;
      REGION_CORE::set_sizeScanAlloc(v11, v28);
    }
    RGNCOREOBJ::vCopy(&v29, (REGION_CORE **)v30);
    goto LABEL_31;
  }
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)v31, a2, (__int64)a3);
  v19 = v31[0];
  if ( v31[0] )
  {
    v20 = byte_140266F5C;
    LOBYTE(v20) = byte_140266F5C[v7];
    if ( qword_1402ACAE8 )
    {
      v13 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      v14 = (*(__int64 (__fastcall **)(struct REGION_CORE *, REGION_CORE *, __int64, _BYTE *))(*qword_1402ACAE8 + 144LL))(
              v31[0],
              v11,
              v12,
              v20);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v13, v19);
      v17 = v14 != 0;
    }
    else
    {
      v17 = RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___(
              v31,
              &v29,
              (REGION_CORE **)v30,
              (unsigned __int8)v20,
              v31);
    }
    if ( v17 )
    {
      v6 = 0;
      a1[2] = v31[0];
      v31[0] = v11;
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741801;
  }
  RGNCOREOBJ::vDeleteRGNCOREOBJ((char ***)v31, v15, v16);
  return v6;
}
