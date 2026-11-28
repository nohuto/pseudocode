/*
 * XREFs of ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18002A840
 * Callers:
 *     ?GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x1804AAAA0 (-GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x1804AAB40 (-GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z.c)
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
__int64 __fastcall CRecycleBinBase::_CountItemsAndSpace(
        CRecycleBinBase *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  int v6; // r15d
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  CRecycleBinBase *v9; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-E0h] BYREF
  CRecycleBinBase *v12; // [rsp+30h] [rbp-D0h]
  HANDLE hFindFile; // [rsp+40h] [rbp-C0h]
  _BYTE v14[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  int v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+70h] [rbp-90h] BYREF

  v6 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v6 >= 0 )
  {
    CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v11, this, 64);
    v7 = 0LL;
    v8 = 0LL;
    v16 = 0;
    v17 = 0LL;
LABEL_3:
    memset_0(&v18, 0, sizeof(v18));
    while ( CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v11, 1, &v18) >= 0 )
    {
      if ( CRecycleBinBase::_ReadRecycleData(v9, v18.cFileName, (struct RecycleDataV2 *)v14) >= 0 )
      {
        ++v7;
        v8 += v15;
        goto LABEL_3;
      }
    }
    if ( a2 )
      *a2 = v7;
    if ( a3 )
      *a3 = v8;
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v17);
    if ( hFindFile != (HANDLE)-1LL )
      FindClose(hFindFile);
    if ( v12 )
      CRecycleBinBase::Release(v12);
  }
  return (unsigned int)v6;
}
