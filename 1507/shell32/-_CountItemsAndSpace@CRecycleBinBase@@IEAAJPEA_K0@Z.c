/*
 * XREFs of ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180459054
 * Callers:
 *     ?GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180458470 (-GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x1804585A0 (-GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180035534 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18014BDF8 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x18014BE88 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CountItemsAndSpace(
        CRecycleBinBase *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  int v6; // r15d
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  void *v9; // rcx
  void **v11; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+28h] [rbp-58h]
  CRecycleBinBase *v13; // [rsp+30h] [rbp-50h]
  int v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _BYTE v16[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v6 = CRecycleBinBase::_ValidateRecycleBin(this, (__int64)a2, (unsigned __int64)a3);
  if ( v6 >= 0 )
  {
    v15 = -1LL;
    v11 = &CRecycleBinBaseEnum::`vftable';
    v12 = 1;
    v13 = this;
    v14 = 64;
    _InterlockedIncrement((volatile signed __int32 *)this + 37);
    v7 = 0LL;
    v8 = 0LL;
    v18 = 0;
    pv = 0LL;
    while ( CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)&v11, (struct RecycleDataV2 *)v16, 0LL) >= 0 )
    {
      ++v8;
      v7 += v17;
    }
    if ( a2 )
      *a2 = v8;
    if ( a3 )
      *a3 = v7;
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v11);
  }
  return (unsigned int)v6;
}
