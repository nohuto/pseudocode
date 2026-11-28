/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800282F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x1800282B4 (--0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180029F34 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x18002A95C (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18002AC18 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800A0ED0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this)
{
  int v2; // ebx
  CRecycleBinBase *v3; // rcx
  int RecycleData; // ebx
  _BYTE v6[16]; // [rsp+20h] [rbp-2B8h] BYREF
  CRecycleBinBase *v7; // [rsp+30h] [rbp-2A8h]
  HANDLE hFindFile; // [rsp+40h] [rbp-298h]
  _BYTE v9[24]; // [rsp+48h] [rbp-290h] BYREF
  int v10; // [rsp+60h] [rbp-278h]
  __int64 v11; // [rsp+68h] [rbp-270h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+70h] [rbp-268h] BYREF

  v2 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v2 >= 0 )
  {
    CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v6, this, 64);
    v10 = 0;
    v11 = 0LL;
    memset_0(&v12, 0, sizeof(v12));
    do
    {
      RecycleData = CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v6, 1, &v12);
      if ( RecycleData < 0 )
        break;
      RecycleData = CRecycleBinBase::_ReadRecycleData(v3, v12.cFileName, (struct RecycleDataV2 *)v9);
    }
    while ( RecycleData < 0 );
    v2 = RecycleData >= 0;
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
    if ( hFindFile != (HANDLE)-1LL )
      FindClose(hFindFile);
    if ( v7 )
      CRecycleBinBase::Release(v7);
  }
  return (unsigned int)v2;
}
