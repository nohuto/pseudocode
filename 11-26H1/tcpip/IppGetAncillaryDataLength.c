/*
 * XREFs of IppGetAncillaryDataLength @ 0x14010AF70
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpTlShimQueryRedirectContextBufferSize @ 0x140170BC8 (WfpTlShimQueryRedirectContextBufferSize.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1401746AC (AleCalculateRedirectRecordsBufferSize.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int *a5)
{
  __int64 v5; // rax
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // eax
  unsigned int v18; // r14d
  NET_BUFFER_LIST *v19; // rcx
  unsigned int v20; // edx
  UINT64 context; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v7 = *(unsigned int *)(a2 + 44);
  v23 = 0;
  if ( a4 && !a3 && (v7 & 0x800000) == 0 )
  {
    *a5 = -2;
    return 0LL;
  }
  v11 = *(unsigned __int16 *)(v5 + 6);
  v12 = 0;
  if ( (v7 & 0x80000) != 0 )
    v12 = (v11 + 31) & 0xFFFFFFF8;
  if ( (v7 & 8) != 0 )
    v12 += (v11 + 27) & 0xFFFFFFF8;
  if ( (v7 & 0x40) != 0 )
    v12 += (v11 + 23) & 0xFFFFFFF8;
  v13 = v12 + 24;
  if ( (v7 & 0x20) == 0 )
    v13 = v12;
  v14 = v13 + 24;
  if ( (v7 & 0x8000) == 0 )
    v14 = v13;
  v15 = v14 + 24;
  if ( (v7 & 0x10000) == 0 )
    v15 = v14;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v14, v7, v11);
  if ( IsEnabledDeviceUsageNoInline && (*(_BYTE *)(a2 + 44) & 0x10) != 0 )
    v15 += 24;
  if ( a4 )
    goto LABEL_53;
  if ( (*(_BYTE *)(a2 + 45) & 4) != 0 )
  {
    if ( !a3 )
      goto LABEL_45;
    v15 += (*(_DWORD *)(a3 + 316) + 23) & 0xFFFFFFF8;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    v17 = Feature_5988_5730__private_featureState & 1;
  else
    v17 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v14, v7, v11);
  if ( !v17 && (*(_BYTE *)(a2 + 44) & 0x10) != 0 )
    v15 += 24;
  v18 = v15 + 24;
  if ( (*(_BYTE *)(a2 + 45) & 0x40) == 0 )
    v18 = v15;
  v15 = v18;
  if ( (*(_BYTE *)(a2 + 46) & 2) == 0 )
  {
LABEL_43:
    if ( (*(_BYTE *)(a2 + 46) & 4) == 0 )
      goto LABEL_51;
    if ( !a3 )
      goto LABEL_45;
    result = WfpTlShimQueryRedirectContextBufferSize(*(_QWORD *)(a3 + 8), &v23, v11);
    if ( (int)result < 0 )
      return result;
    if ( ((v23 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) >= v23 && v15 + ((v23 + 23) & 0xFFFFFFF8) >= v15 )
    {
      v15 += (v23 + 23) & 0xFFFFFFF8;
LABEL_51:
      if ( (*(_BYTE *)(a2 + 46) & 0x40) != 0 )
        v15 += 32;
LABEL_53:
      *a5 = v15;
      return 0LL;
    }
    return 3221225621LL;
  }
  if ( a3 )
  {
    v19 = *(NET_BUFFER_LIST **)(a3 + 8);
    context = 0LL;
    if ( FwpsNetBufferListRetrieveContext0(v19, 5uLL, 0, 0, &context) == -1073741275 )
    {
      v20 = 0;
    }
    else
    {
      v22 = 0LL;
      if ( AleCalculateRedirectRecordsBufferSize(context, &v22) )
        return 3221225473LL;
      v20 = v22;
      if ( v22 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( ((v20 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) < v20 )
      return 3221225621LL;
    v15 = v18 + ((v20 + 23) & 0xFFFFFFF8);
    if ( v15 < v18 )
      return 3221225621LL;
    goto LABEL_43;
  }
LABEL_45:
  *a5 = -1;
  return 0LL;
}
