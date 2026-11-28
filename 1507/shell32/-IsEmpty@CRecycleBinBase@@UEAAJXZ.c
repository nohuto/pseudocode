/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x18014BC70
 * Callers:
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180130B90 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180035534 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18014BDF8 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x18014BE88 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this, __int64 a2, unsigned __int64 a3)
{
  int v4; // ebx
  int RecycleData; // eax
  void *v6; // rcx
  void **v8; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+28h] [rbp-58h]
  CRecycleBinBase *v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+38h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-40h]
  _BYTE v13[24]; // [rsp+48h] [rbp-38h] BYREF
  int v14; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v4 = CRecycleBinBase::_ValidateRecycleBin(this, a2, a3);
  if ( v4 >= 0 )
  {
    v12 = -1LL;
    v8 = &CRecycleBinBaseEnum::`vftable';
    v9 = 1;
    v10 = this;
    v11 = 64;
    _InterlockedIncrement((volatile signed __int32 *)this + 37);
    v14 = 0;
    pv = 0LL;
    RecycleData = CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)&v8, (struct RecycleDataV2 *)v13, 0LL);
    v6 = pv;
    v4 = RecycleData >= 0;
    pv = 0LL;
    CoTaskMemFree(v6);
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBaseEnum *)&v8);
  }
  return (unsigned int)v4;
}
