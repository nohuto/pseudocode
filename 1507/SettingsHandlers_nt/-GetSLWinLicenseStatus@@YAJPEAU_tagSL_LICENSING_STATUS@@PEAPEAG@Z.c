/*
 * XREFs of ?GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z @ 0x180183CA0
 * Callers:
 *     ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18018441C (-InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetSLWinLicenseIsPrimarySku@@YAJPEAXPEBU_GUID@@PEAH@Z @ 0x180183BC0 (-GetSLWinLicenseIsPrimarySku@@YAJPEAXPEBU_GUID@@PEAH@Z.c)
 */

__int64 __fastcall GetSLWinLicenseStatus(struct _tagSL_LICENSING_STATUS *a1, unsigned __int16 **a2)
{
  SLID *v3; // rdi
  HRESULT IsPrimarySku; // ebx
  __int64 v6; // rsi
  SLID *v7; // r14
  HRESULT v8; // eax
  size_t v9; // rax
  unsigned __int16 *v10; // rax
  SLID v11; // xmm1
  UINT64 v12; // xmm0_8
  int v14; // [rsp+30h] [rbp-30h] BYREF
  SLDATATYPE peDataType; // [rsp+34h] [rbp-2Ch] BYREF
  HSLC phSLC; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL ppLicensingStatus; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  PBYTE ppbValue; // [rsp+50h] [rbp-10h] BYREF
  UINT pcbValue; // [rsp+A8h] [rbp+48h] BYREF
  UINT pnStatusCount; // [rsp+B0h] [rbp+50h] BYREF
  UINT pnReturnIds; // [rsp+B8h] [rbp+58h] BYREF

  phSLC = 0LL;
  ppLicensingStatus = 0LL;
  hMem = 0LL;
  v3 = 0LL;
  *a2 = 0LL;
  IsPrimarySku = SLOpen(&phSLC);
  if ( IsPrimarySku >= 0 )
  {
    IsPrimarySku = SLGetLicensingStatusInformation(
                     phSLC,
                     &WINDOWS_SLID,
                     0LL,
                     0LL,
                     &pnStatusCount,
                     (SL_LICENSING_STATUS **)&ppLicensingStatus);
    if ( IsPrimarySku >= 0 )
    {
      if ( ppLicensingStatus && pnStatusCount )
      {
        v6 = 0LL;
        do
        {
          v7 = (SLID *)((char *)ppLicensingStatus + 40 * v6);
          if ( hMem )
          {
            LocalFree(hMem);
            hMem = 0LL;
          }
          v8 = SLGetSLIDList(phSLC, SL_ID_PRODUCT_SKU, v7, SL_ID_PKEY, &pnReturnIds, (SLID **)&hMem);
          if ( v8 >= 0 )
          {
            if ( pnReturnIds )
            {
              IsPrimarySku = GetSLWinLicenseIsPrimarySku(phSLC, v7, &v14);
              if ( IsPrimarySku < 0 )
                goto LABEL_25;
              if ( v14 )
              {
                ppbValue = 0LL;
                v3 = v7;
                peDataType = SL_DATA_BINARY;
                IsPrimarySku = SLGetPKeyInformation(
                                 phSLC,
                                 (const SLID *)hMem,
                                 L"Channel",
                                 &peDataType,
                                 &pcbValue,
                                 &ppbValue);
                if ( IsPrimarySku < 0 )
                  goto LABEL_25;
                v9 = 2 * ((unsigned __int64)pcbValue >> 1);
                if ( !is_mul_ok((unsigned __int64)pcbValue >> 1, 2uLL) )
                  v9 = -1LL;
                v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
                *a2 = v10;
                if ( v10 )
                  memcpy_0(v10, ppbValue, pcbValue);
                LocalFree(ppbValue);
              }
            }
          }
          else if ( v8 != -1073418222 )
          {
            IsPrimarySku = v8;
            goto LABEL_25;
          }
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < pnStatusCount );
        if ( v3 )
        {
          v11 = v3[1];
          a1->SkuId = *v3;
          v12 = *(_QWORD *)&v3[2].Data1;
          *(SLID *)&a1->eStatus = v11;
          a1->qwValidityExpiration = v12;
        }
        else
        {
          IsPrimarySku = -2147467259;
        }
      }
      else
      {
        IsPrimarySku = -2147418113;
      }
    }
  }
LABEL_25:
  if ( phSLC )
  {
    SLClose(phSLC);
    phSLC = 0LL;
  }
  if ( ppLicensingStatus )
  {
    LocalFree(ppLicensingStatus);
    ppLicensingStatus = 0LL;
  }
  if ( hMem )
    LocalFree(hMem);
  return (unsigned int)IsPrimarySku;
}
