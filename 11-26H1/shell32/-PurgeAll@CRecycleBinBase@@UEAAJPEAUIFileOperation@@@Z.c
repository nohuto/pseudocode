/*
 * XREFs of ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180026660
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180026808 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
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
__int64 __fastcall CRecycleBinBase::PurgeAll(CRecycleBinBase *this, struct IFileOperation *a2)
{
  int v4; // ebx
  CRecycleBinBase *v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-E0h] BYREF
  CRecycleBinBase *v8; // [rsp+30h] [rbp-D0h]
  HANDLE hFindFile; // [rsp+40h] [rbp-C0h]
  _BYTE v10[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[592]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v4 = CRecycleBinBase::_ValidateRecycleBin(this);
    if ( v4 >= 0 )
    {
      CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v7, this, 0x40u);
      v11 = 0;
      v12 = 0LL;
      memset_0(&v13, 0, sizeof(v13));
LABEL_4:
      memset_0(v14, 0, sizeof(v14));
      while ( CRecycleBinBaseEnum::NextItem((CRecycleBinBaseEnum *)v7, 1, &v13) >= 0 )
      {
        if ( CRecycleBinBase::_ReadRecycleData(v5, v13.cFileName, (struct RecycleDataV2 *)v10) >= 0 )
        {
          CRecycleBinBase::_AddPurgeItem(this, v13.cFileName, a2);
          goto LABEL_4;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v12);
      if ( hFindFile != (HANDLE)-1LL )
        FindClose(hFindFile);
      if ( v8 )
        CRecycleBinBase::Release(v8);
    }
  }
  return (unsigned int)v4;
}
