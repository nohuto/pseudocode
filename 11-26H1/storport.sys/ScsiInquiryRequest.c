/*
 * XREFs of ScsiInquiryRequest
 * Callers:
 *     ScsiToNVMeCommand
 * Callees:
 *     FormInquiryStandardData
 *     memset_0
 *     NvmeNamespacePopulateInquiryBlockLimitsData
 *     NvmeNamespacePopulateInquiryBlockProvisioningData
 *     NvmeNamespacePopulateInquiryDeviceCharacteristicsData
 *     NvmeNamespacePopulateInquiryDeviceIdentifiersData
 *     NvmeNamespacePopulateInquirySerialNumberData
 *     NvmeNamespacePopulateInquiryVpdSupportedPagesData
 *     SetSrbSenseData
 */

__int64 ScsiInquiryRequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rax
  void *v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v18; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v4 = 64LL;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v4 = 24LL;
  }
  v7 = *(void **)(v4 + a2);
  v8 = 60LL;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v8 = 16LL;
  }
  v9 = *(_DWORD *)(v8 + a2);
  LODWORD(v18) = v9;
  if ( !v7 || !v9 )
  {
    goto LABEL_28;
  }
  memset_0(v7, 0, v9);
  v10 = *(unsigned __int8 *)(a3 + 2);
  if ( (*(_BYTE *)(a3 + 1) & 1) != 0 )
  {
    if ( !*(_BYTE *)(a3 + 2) )
    {
      v11 = NvmeNamespacePopulateInquiryVpdSupportedPagesData(v10, a2, (__int64 *)va, (__int64)v7);
      goto LABEL_23;
    }
    v13 = v10 - 128;
    if ( !v13 )
    {
      v11 = NvmeNamespacePopulateInquirySerialNumberData(a1, a2, (unsigned int *)va, (__int64)v7);
      goto LABEL_23;
    }
    v14 = v13 - 3;
    if ( !v14 )
    {
      v11 = NvmeNamespacePopulateInquiryDeviceIdentifiersData(a1, a2, (unsigned int *)va, (__int64)v7);
      goto LABEL_23;
    }
    v15 = v14 - 45;
    if ( !v15 )
    {
      v11 = NvmeNamespacePopulateInquiryBlockLimitsData(a1, a2, (__int64 *)va, (__int64)v7);
      goto LABEL_23;
    }
    v16 = (unsigned int)(v15 - 1);
    if ( !(_DWORD)v16 )
    {
      v11 = NvmeNamespacePopulateInquiryDeviceCharacteristicsData(v16, a2, (__int64 *)va, (__int64)v7);
      goto LABEL_23;
    }
    if ( (_DWORD)v16 == 1 )
    {
      v11 = NvmeNamespacePopulateInquiryBlockProvisioningData(a1, a2, (__int64 *)va, (__int64)v7);
      goto LABEL_23;
    }
LABEL_28:
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741811;
  }
  if ( (_BYTE)v10 )
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    v12 = -1073741811;
    goto LABEL_24;
  }
  v11 = FormInquiryStandardData(a1, a2);
LABEL_23:
  v12 = v11;
LABEL_24:
  if ( !v12 )
  {
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      *(_DWORD *)(a2 + 60) = v18;
    }
    else
    {
      *(_DWORD *)(a2 + 16) = v18;
    }
  }
  return v12;
}
