/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     CcmClientInitialize
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     TcpConvertCwndLevelToCwnd
 *     TcpTcbSelectDelAckParameters
 */

NTSTATUS __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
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
  NTSTATUS result; // eax
  int v15; // ecx
  unsigned int v16; // r9d
  int v17; // edx
  int v18; // r8d
  int v19; // r10d
  int v20; // r11d
  int v21; // eax
  int v22; // esi
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  GUID v25; // [rsp+70h] [rbp-38h] BYREF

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
      {
        v5 = 1;
      }
    }
    v6 = v3 | v5;
    *(_DWORD *)(a1 + 756) = v6;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236827 & 1) != 0 )
    {
      *(_QWORD *)v25.Data4 = 0LL;
      *(_QWORD *)&v25.Data1 = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v6 & 0xFFFFFF,
        &v25,
        a1,
        v6 & 0xFFFFFF,
        L"Updating Template Automatic heuristic.");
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
  {
    *(_BYTE *)(a1 + 792) = v12 ^ (*((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8) + 12) ^ v12) & 7;
  }
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a1 + 176) * v11;
  CcmClientInitialize(a1);
  v13 = *(_BYTE *)(a1 + 792);
  if ( (v13 & 7) == 4 && *(_WORD *)(a1 + 782) > 2u )
  {
    *(_WORD *)(a1 + 782) = 2;
    *(_DWORD *)(a1 + 196) = 2 * *(_DWORD *)(a1 + 176);
  }
  result = *(unsigned __int8 *)(a1 + 752);
  if ( (_BYTE)result == STATUS_WAIT_1 )
  {
    if ( *(_WORD *)(a1 + 782) > 4u )
    {
      result = 4 * *(_DWORD *)(a1 + 176);
      *(_WORD *)(a1 + 782) = 4;
LABEL_30:
      *(_DWORD *)(a1 + 196) = result;
    }
  }
  else if ( (unsigned __int8)result >= 2u && *(_WORD *)(a1 + 782) > 1u )
  {
    result = *(_DWORD *)(a1 + 176);
    *(_WORD *)(a1 + 782) = 1;
    goto LABEL_30;
  }
  v15 = *(unsigned __int8 *)(a1 + 788);
  if ( (_BYTE)v15 == 5 )
  {
    result = STATUS_VALID_IMAGE_HASH;
    if ( *(_WORD *)(a1 + 778) != 300 && !*(_DWORD *)(a1 + 772) )
    {
      *(_DWORD *)(a1 + 772) = 18900;
    }
  }
  if ( *(_WORD *)(a1 + 812) )
  {
    *(_BYTE *)(a1 + 797) &= ~8u;
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 0x10) != 0 )
  {
    v16 = *(unsigned __int8 *)(a1 + 796);
    v17 = *(_DWORD *)(a1 + 756);
    v18 = *(unsigned __int16 *)(a1 + 782);
    v19 = *(unsigned __int8 *)(a1 + 787);
    v20 = *(unsigned __int16 *)(a1 + 784);
    v21 = *(unsigned __int16 *)(a1 + 778);
    v22 = (*(unsigned __int8 *)(a1 + 797) >> 3) & 1;
    *(_QWORD *)v25.Data4 = 0LL;
    LODWORD(v24) = v21;
    LODWORD(v23) = v17 << 8 >> 8;
    *(_QWORD *)&v25.Data1 = a1;
    return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_TEMPLATE_PARAMETERS,
             &v25,
             a1,
             v23,
             v24,
             (v16 >> 1) & 1,
             v18,
             v13 & 7,
             v15,
             v20,
             v19,
             1,
             v22);
  }
  return result;
}
