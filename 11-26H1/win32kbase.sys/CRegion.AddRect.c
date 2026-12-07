/*
 * XREFs of ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall CRegion::AddRect(CRegion *this, struct _RECTL *a2, __int64 a3)
{
  int v5; // ecx
  unsigned int v6; // r15d
  unsigned int v7; // esi
  REGION_CORE *v8; // rbx
  LONG left; // edx
  LONG top; // eax
  LONG right; // r8d
  LONG bottom; // ecx
  unsigned int (__fastcall **v13)(const struct REGION_CORE *); // rdi
  int v15; // ecx
  struct REGION_CORE *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int (__fastcall **v24)(const struct REGION_CORE *); // r14
  struct REGION_CORE *v25; // rsi
  int v26; // edi
  char v27; // al
  REGION_CORE *v28; // rcx
  struct SCAN *pScan; // rax
  _DWORD *v30; // r8
  struct SCAN *v31; // rdx
  __int64 v32; // rax
  REGION_CORE *v33; // [rsp+30h] [rbp-40h] BYREF
  struct REGION_CORE *v34; // [rsp+38h] [rbp-38h] BYREF
  int v35[4]; // [rsp+40h] [rbp-30h] BYREF
  struct _RECTL v36; // [rsp+50h] [rbp-20h] BYREF

  if ( a2->left > a2->right || a2->top > a2->bottom )
  {
    return (unsigned int)-1073741811;
  }
  v5 = *((_DWORD *)this + 3);
  v6 = 0;
  if ( v5 )
  {
    v15 = v5 - 1;
    if ( !v15 )
    {
      return v6;
    }
    if ( v15 == 1 )
    {
      v16 = (struct REGION_CORE *)*((_QWORD *)this + 2);
      *(_QWORD *)v35 = v16;
      RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v33, (__int64)a2, a3);
      RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v34, v17, v18);
      if ( v33 && v34 )
      {
        v36 = *a2;
        RGNCOREOBJ::vSet((RGNCOREOBJ *)&v33, &v36);
        LOBYTE(v23) = 14;
        if ( qword_1402ACAE8 )
        {
          v24 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
          v25 = v34;
          v26 = (*(__int64 (__fastcall **)(struct REGION_CORE *, struct REGION_CORE *, REGION_CORE *, __int64))(*qword_1402ACAE8 + 144LL))(
                  v34,
                  v16,
                  v33,
                  v23);
          RgnCaptureLiveMemoryDumpOnZeroSizedScan(v24, v25);
          v27 = v26 != 0;
        }
        else
        {
          v27 = RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___(&v34, (REGION_CORE **)v35, &v33, 0xEu, &v34);
        }
        if ( v27 )
        {
          *((_QWORD *)this + 2) = v34;
          v34 = v16;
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
      RGNCOREOBJ::vDeleteRGNCOREOBJ((char ***)&v34, v19, v20);
      RGNCOREOBJ::vDeleteRGNCOREOBJ((char ***)&v33, v21, v22);
      return v6;
    }
    return (unsigned int)-1073741811;
  }
  v7 = -1073741801;
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v33, (__int64)a2, a3);
  v8 = v33;
  if ( v33 )
  {
    left = a2->left;
    top = a2->top;
    right = a2->right;
    bottom = a2->bottom;
    v35[0] = a2->left;
    v35[1] = top;
    v35[2] = right;
    v35[3] = bottom;
    if ( qword_1402ACAE8 )
    {
      v13 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      (*(void (__fastcall **)(REGION_CORE *, int *))(*qword_1402ACAE8 + 136LL))(v33, v35);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v13, v8);
    }
    else if ( left == right || top == bottom )
    {
      RGNCOREOBJ::vSet((RGNCOREOBJ *)&v33);
    }
    else
    {
      v28 = v33;
      *(_OWORD *)((char *)v33 + 28) = *(_OWORD *)v35;
      if ( (unsigned int)REGION_CORE::get_sizeScan(v28) == 56 )
      {
        pScan = REGION_CORE::get_pScan(v8);
        *((_DWORD *)pScan + 2) = v35[1];
        v30 = (_DWORD *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
        v30[1] = v35[1];
        v30[2] = v35[3];
        v30[3] = v35[0];
        v30[4] = v35[2];
        *(_DWORD *)((char *)v30 + (unsigned int)(4 * *v30 + 16) + 4) = v35[3];
      }
      else
      {
        REGION_CORE::set_sizeScan(v8, 0x38u);
        *((_DWORD *)v8 + 6) = 3;
        v31 = REGION_CORE::get_pScan(v8);
        *(_DWORD *)v31 = 0;
        *((_DWORD *)v31 + 1) = 0x80000000;
        *((_DWORD *)v31 + 2) = v35[1];
        *((_DWORD *)v31 + 3) = 0;
        *((_DWORD *)v31 + 4) = 2;
        *((_DWORD *)v31 + 5) = v35[1];
        *((_DWORD *)v31 + 6) = v35[3];
        *((_DWORD *)v31 + 7) = v35[0];
        *((_DWORD *)v31 + 8) = v35[2];
        *((_DWORD *)v31 + 9) = 2;
        v32 = (unsigned int)(4 * *((_DWORD *)v31 + 4) + 16);
        *(_DWORD *)((char *)v31 + v32 + 16) = 0;
        *(_DWORD *)((char *)v31 + (unsigned int)v32 + 20) = v35[3];
        *(_QWORD *)((char *)v31 + (unsigned int)v32 + 24) = 0x7FFFFFFFLL;
      }
    }
    *((_DWORD *)this + 3) = 2;
    v7 = 0;
    *((_QWORD *)this + 2) = v8;
  }
  return v7;
}
