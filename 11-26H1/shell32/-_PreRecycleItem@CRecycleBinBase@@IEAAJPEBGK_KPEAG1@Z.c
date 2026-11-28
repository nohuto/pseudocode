/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x18002967C
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800293D4 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18002872C (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z @ 0x180028838 (-_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x18002A1A0 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::_PreRecycleItem(
        PCWSTR *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int inited; // ebx
  unsigned int v8; // r8d
  unsigned int v10; // [rsp+20h] [rbp-58h]
  _OWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF

  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  inited = CRecycleBinBase::_InitRecycleData(0LL, a2, a4, (struct RecycleDataV2 *)v11);
  if ( inited >= 0 )
  {
    inited = CRecycleBinBase::_CreateRecycleItemPath(this, a2, a5);
    if ( inited >= 0 )
      inited = CRecycleBinBase::_WriteRecycleData((CRecycleBinBase *)this, a5, v8, v11, v10);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v12);
  return (unsigned int)inited;
}
