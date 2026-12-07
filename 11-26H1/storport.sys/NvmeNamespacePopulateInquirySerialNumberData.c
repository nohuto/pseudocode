/*
 * XREFs of NvmeNamespacePopulateInquirySerialNumberData
 * Callers:
 *     NvmeNamespaceScsiInquiryRequest
 *     ScsiInquiryRequest
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     SetSrbSenseData
 *     StorBuildNVMeSerialNumber
 */

__int64 __fastcall NvmeNamespacePopulateInquirySerialNumberData(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  _BYTE Src[128]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(Src, 0, sizeof(Src));
  v8 = StorBuildNVMeSerialNumber(a1, 0x80u, (__int64)Src);
  v9 = 0;
  v10 = v8 + 4;
  if ( *a3 >= v8 + 4 )
  {
    *(_WORD *)a4 = 0x8000;
    *(_BYTE *)(a4 + 3) = v8;
    memmove((void *)(a4 + 4), Src, v8);
    *a3 = v10;
    *(_BYTE *)(a2 + 3) = 1;
  }
  else
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741811;
  }
  return v9;
}
