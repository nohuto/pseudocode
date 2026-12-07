/*
 * XREFs of ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?Create@CRegion@@SAJAEBUtagRECT@@PEAPEAV1@@Z
 * Callees:
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall CRegion::InitializeFromRect(CRegion *this, const struct tagRECT *a2, __int64 a3)
{
  unsigned int v5; // esi
  struct REGION_CORE *RegionCore; // rax
  _QWORD *v7; // rdi
  struct REGION_CORE *v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  LONG left; // edx
  LONG top; // eax
  LONG right; // r8d
  LONG bottom; // ecx
  __int64 v15; // rdi
  unsigned int (__fastcall **v17)(const struct REGION_CORE *); // rdi
  struct SCAN *pScan; // rax
  _DWORD *v19; // r8
  struct SCAN *v20; // rdx
  __int64 v21; // rax
  struct REGION_CORE *v22; // [rsp+20h] [rbp-20h] BYREF
  __int128 v23; // [rsp+28h] [rbp-18h] BYREF

  v5 = -1073741801;
  RegionCore = RGNCOREMEMOBJ::AllocateRegionCore((__int64)this, (__int64)a2, a3);
  v7 = qword_1402ACAE8;
  v8 = RegionCore;
  v22 = RegionCore;
  if ( RegionCore )
  {
    if ( qword_1402ACAE8 )
    {
      v17 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      (*(void (__fastcall **)(struct REGION_CORE *))(*qword_1402ACAE8 + 120LL))(RegionCore);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v17, v8);
      v7 = qword_1402ACAE8;
    }
    else
    {
      *((_QWORD *)RegionCore + 2) = 16LL;
      v9 = *((_QWORD *)RegionCore + 1);
      if ( v9 < 0x10 )
      {
        *((_QWORD *)v8 + 2) = v9;
        RustOnZeroSizedScanCallback();
        v7 = qword_1402ACAE8;
      }
      *((_DWORD *)v8 + 6) = 1;
      *(_OWORD *)((char *)v8 + 28) = 0LL;
      if ( v7 )
      {
        v10 = (*(__int64 (__fastcall **)(struct REGION_CORE *))(*v7 + 208LL))(v8);
        v7 = qword_1402ACAE8;
      }
      else
      {
        v10 = *(_QWORD *)v8;
      }
      *(_DWORD *)v10 = 0;
      *(_DWORD *)(v10 + 4) = 0x80000000;
      *(_QWORD *)(v10 + 8) = 0x7FFFFFFFLL;
    }
  }
  if ( v8 )
  {
    left = a2->left;
    top = a2->top;
    right = a2->right;
    bottom = a2->bottom;
    LODWORD(v23) = a2->left;
    *(_QWORD *)((char *)&v23 + 4) = __PAIR64__(right, top);
    HIDWORD(v23) = bottom;
    if ( v7 )
    {
      v15 = *v7;
      (*(void (__fastcall **)(struct REGION_CORE *, __int128 *))(v15 + 136))(v8, &v23);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))v15, v8);
    }
    else if ( left == right || top == bottom )
    {
      RGNCOREOBJ::vSet((RGNCOREOBJ *)&v22);
    }
    else
    {
      *(_OWORD *)((char *)v8 + 28) = v23;
      if ( (unsigned int)REGION_CORE::get_sizeScan(v8) == 56 )
      {
        pScan = REGION_CORE::get_pScan(v8);
        *((_DWORD *)pScan + 2) = DWORD1(v23);
        v19 = (_DWORD *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
        v19[1] = DWORD1(v23);
        v19[2] = HIDWORD(v23);
        v19[3] = v23;
        v19[4] = DWORD2(v23);
        *(_DWORD *)((char *)v19 + (unsigned int)(4 * *v19 + 16) + 4) = HIDWORD(v23);
      }
      else
      {
        REGION_CORE::set_sizeScan(v8, 0x38u);
        *((_DWORD *)v8 + 6) = 3;
        v20 = REGION_CORE::get_pScan(v8);
        *(_DWORD *)v20 = 0;
        *((_DWORD *)v20 + 1) = 0x80000000;
        *((_DWORD *)v20 + 2) = DWORD1(v23);
        *((_DWORD *)v20 + 3) = 0;
        *((_DWORD *)v20 + 4) = 2;
        *((_DWORD *)v20 + 5) = DWORD1(v23);
        *((_DWORD *)v20 + 6) = HIDWORD(v23);
        *((_DWORD *)v20 + 7) = v23;
        *((_DWORD *)v20 + 8) = DWORD2(v23);
        *((_DWORD *)v20 + 9) = 2;
        v21 = (unsigned int)(4 * *((_DWORD *)v20 + 4) + 16);
        *(_DWORD *)((char *)v20 + v21 + 16) = 0;
        *(_DWORD *)((char *)v20 + (unsigned int)v21 + 20) = HIDWORD(v23);
        *(_QWORD *)((char *)v20 + (unsigned int)v21 + 24) = 0x7FFFFFFFLL;
      }
    }
    *((_DWORD *)this + 3) = 2;
    v5 = 0;
    *((_QWORD *)this + 2) = v8;
  }
  return v5;
}
