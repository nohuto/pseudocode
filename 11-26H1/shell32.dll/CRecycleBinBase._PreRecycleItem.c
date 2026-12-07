/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     ?_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 *     __security_check_cookie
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
  __int64 v8; // r8
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v11; // [rsp+50h] [rbp-28h] BYREF

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  inited = CRecycleBinBase::_InitRecycleData(0LL, a2, a4, (struct RecycleDataV2 *)v10);
  if ( inited >= 0 )
  {
    inited = CRecycleBinBase::_CreateRecycleItemPath(this, a2, a5);
    if ( inited >= 0 )
    {
      inited = CRecycleBinBase::_WriteRecycleData(this, a5, v8, (char *)v10);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
  return (unsigned int)inited;
}
