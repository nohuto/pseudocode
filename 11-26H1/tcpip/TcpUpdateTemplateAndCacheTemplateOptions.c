/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400EE160
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 * Callees:
 *     CcmClientInitialize @ 0x1400EE4F0 (CcmClientInitialize.c)
 *     TcpTcbSelectDelAckParameters @ 0x1400EE780 (TcpTcbSelectDelAckParameters.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1400EE868 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpConvertCwndLevelToCwnd @ 0x1400F5938 (TcpConvertCwndLevelToCwnd.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140114510 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // ecx
  char v4; // r8
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  char v8; // cl
  char v9; // al
  char v10; // cl
  unsigned __int16 v11; // r8
  char v12; // dl
  char v13; // bp
  __int64 result; // rax
  char v15; // cl
  _QWORD v16[2]; // [rsp+70h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 756);
  if ( v2 << 8 >> 8 == 7 )
  {
    v3 = v2 & 0xFF000000;
    v4 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 212LL);
    if ( *(_DWORD *)(a1 + 712) >= 0x13880u )
    {
      v5 = v4 != 0 ? 4 : 0;
    }
    else
    {
      v5 = 3;
      if ( !v4 )
        v5 = 1;
    }
    v6 = v3 | v5;
    *(_DWORD *)(a1 + 756) = v6;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236827 & 1) != 0 )
    {
      v16[1] = 0LL;
      v16[0] = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v6 & 0xFFFFFF,
        (unsigned int)v16,
        a1,
        v6,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  v7 = 5 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8);
  v8 = *(_BYTE *)(a1 + 796);
  *(_WORD *)(a1 + 778) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8));
  v9 = v8 ^ (v8 ^ (2 * *((_BYTE *)&TcpTemplates + 4 * v7 + 16))) & 2;
  v10 = *(_BYTE *)(a1 + 797);
  *(_BYTE *)(a1 + 796) = v9;
  v11 = *((_WORD *)&TcpTemplates + 2 * v7 + 2);
  *(_WORD *)(a1 + 782) = v11;
  *(_BYTE *)(a1 + 797) = v10 ^ (v10 ^ (8 * *((_BYTE *)&TcpTemplates + 4 * v7 + 18))) & 8;
  if ( *(_BYTE *)(a1 + 786) )
  {
    v11 = TcpConvertCwndLevelToCwnd(*(unsigned __int8 *)(a1 + 786));
    *(_WORD *)(a1 + 782) = v11;
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    TcpTcbSelectDelAckParameters(a1);
    v11 = *(_WORD *)(a1 + 782);
  }
  v12 = *(_BYTE *)(a1 + 792);
  if ( (v12 & 7) == 0 )
    *(_BYTE *)(a1 + 792) = v12 ^ (*((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8) + 12) ^ v12) & 7;
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a1 + 176) * v11;
  CcmClientInitialize(a1);
  v13 = *(_BYTE *)(a1 + 792);
  if ( (v13 & 7) == 4 && *(_WORD *)(a1 + 782) > 2u )
  {
    *(_WORD *)(a1 + 782) = 2;
    *(_DWORD *)(a1 + 196) = 2 * *(_DWORD *)(a1 + 176);
  }
  result = *(unsigned __int8 *)(a1 + 752);
  if ( (_BYTE)result == 1 )
  {
    if ( *(_WORD *)(a1 + 782) > 4u )
    {
      result = (unsigned int)(4 * *(_DWORD *)(a1 + 176));
      *(_WORD *)(a1 + 782) = 4;
LABEL_30:
      *(_DWORD *)(a1 + 196) = result;
    }
  }
  else if ( (unsigned __int8)result >= 2u && *(_WORD *)(a1 + 782) > 1u )
  {
    result = *(unsigned int *)(a1 + 176);
    *(_WORD *)(a1 + 782) = 1;
    goto LABEL_30;
  }
  v15 = *(_BYTE *)(a1 + 788);
  if ( v15 == 5 )
  {
    result = 300LL;
    if ( *(_WORD *)(a1 + 778) != 300 && !*(_DWORD *)(a1 + 772) )
      *(_DWORD *)(a1 + 772) = 18900;
  }
  if ( *(_WORD *)(a1 + 812) )
    *(_BYTE *)(a1 + 797) &= ~8u;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 0x10) != 0 )
    return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_TEMPLATE_PARAMETERS,
             (unsigned int)v16,
             a1,
             *(_DWORD *)(a1 + 756),
             *(_WORD *)(a1 + 778),
             (*(_BYTE *)(a1 + 796) & 2) != 0,
             *(_WORD *)(a1 + 782),
             v13 & 7,
             v15,
             *(_WORD *)(a1 + 784),
             *(_BYTE *)(a1 + 787),
             1,
             (*(unsigned __int8 *)(a1 + 797) >> 3) & 1,
             a1,
             0LL);
  return result;
}
