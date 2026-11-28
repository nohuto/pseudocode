/*
 * XREFs of Ipv6pFillProtocolHeader @ 0x14014C8B0
 * Callers:
 *     <none>
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v6; // edi
  unsigned __int8 v10; // cl
  unsigned int v11; // edx
  unsigned __int8 v12; // cl
  int v13; // r9d
  unsigned int v14; // eax
  __int16 v15; // di
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8

  v6 = *(_DWORD *)(a3 + 24) - 40;
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2, a3);
  v10 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL);
  if ( byte_1402290AA )
  {
    if ( TcpipGlobalDisableRandomFlowLabel )
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
    else
      v11 = *(_DWORD *)(a1 + 100);
  }
  else
  {
    v11 = 0;
  }
  if ( (v10 & 0x60) != 0 )
  {
    v13 = *(_DWORD *)(a3 + 92);
    if ( (v10 & 0x60) == 0x60 || (v13 & 3) != 0 )
    {
      v12 = v13 & 3;
    }
    else if ( (v13 & 4) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v12 = (v10 >> 5) & 3;
    }
  }
  else
  {
    v12 = 0;
  }
  v14 = v11 & 0xFFFFF | ((v12 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  if ( v11 && (v11 & 0xFFFFF) == 0 )
    v14 = (v11 >> 12) | ((v12 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  *(_DWORD *)a2 = _byteswap_ulong(v14);
  if ( v6 > 0xFFFF )
  {
    v15 = 0;
  }
  else
  {
    v15 = __ROR2__(v6, 8);
    *(_WORD *)(a2 + 4) = v15;
  }
  *(_BYTE *)(a2 + 6) = a5;
  *(_WORD *)(a2 + 4) = v15;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 224) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 248);
  v16 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 280) = a2;
  *(_QWORD *)(a1 + 264) = a2 + 8;
  *(_QWORD *)(a1 + 248) = a2 + 24;
  v17 = *(_QWORD *)(v16 + 160);
  if ( (_DWORD)v17 )
  {
    if ( (v17 & 0x40000000) != 0 )
      *(_DWORD *)(v16 + 160) = v17 ^ (v17 ^ (v17
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
  }
  else
  {
    v18 = *(_QWORD *)(v16 + 320);
    if ( (_DWORD)v18 )
    {
      *(_DWORD *)(v16 + 320) = v18 ^ (v18 ^ (v18
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
      *(_WORD *)(a2 + 4) = 0;
    }
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = *(_QWORD *)(v19 + 144);
  if ( (v20 & 4) != 0 && *(_QWORD *)(v19 + 8) == a3 )
  {
    *(_DWORD *)(v19 + 144) = v20 ^ (v20 ^ ((a4
                                          + *(_DWORD *)(a1 + 56)
                                          + *(unsigned __int16 *)(a1 + 48)
                                          + *(unsigned __int16 *)(a1 + 50)
                                          + *(unsigned __int16 *)(a1 + 52)) << 16)) & 0x3FF0000;
    *(_DWORD *)(v19 + 148) = HIDWORD(v20);
  }
  return 0LL;
}
