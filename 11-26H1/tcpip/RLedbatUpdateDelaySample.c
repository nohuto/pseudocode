/*
 * XREFs of RLedbatUpdateDelaySample @ 0x140043820
 * Callers:
 *     RLedbatDataReceive @ 0x140043280 (RLedbatDataReceive.c)
 * Callees:
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x140043A8C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall RLedbatUpdateDelaySample(__int64 a1, int a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // edx
  unsigned int v4; // r9d
  unsigned int v5; // r11d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  int v12; // [rsp+30h] [rbp-78h]
  int v13; // [rsp+38h] [rbp-70h]
  int v14; // [rsp+40h] [rbp-68h]
  int v15; // [rsp+48h] [rbp-60h]
  int v16; // [rsp+50h] [rbp-58h]
  int v17; // [rsp+58h] [rbp-50h]
  char v18; // [rsp+60h] [rbp-48h]
  int v19; // [rsp+70h] [rbp-38h]
  _QWORD v20[2]; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4LL * ((*(_BYTE *)(a1 + 64))++ & 3) + 68) = a2;
  v2 = *(_DWORD *)(a1 + 76);
  v3 = v2;
  v4 = *(_DWORD *)(a1 + 80);
  v5 = *(_DWORD *)(a1 + 68);
  v6 = v5;
  v7 = *(_DWORD *)(a1 + 72);
  if ( v2 >= v4 )
    v3 = *(_DWORD *)(a1 + 80);
  if ( v5 >= v7 )
    v6 = *(_DWORD *)(a1 + 72);
  if ( v6 >= v3 )
  {
    result = v4;
    if ( v2 < v4 )
      result = v2;
  }
  else
  {
    result = v7;
    if ( v5 < v7 )
      result = v5;
  }
  if ( (_DWORD)result )
  {
    v9 = 68LL;
    if ( v5 >= v7 )
      v9 = 72LL;
    result = v2;
    if ( v2 >= v4 )
      result = v4;
    if ( *(_DWORD *)(a1 + v9) < (unsigned int)result )
    {
      if ( v5 < v7 )
        v7 = *(_DWORD *)(a1 + 68);
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 80);
      if ( v2 < v4 )
        v7 = *(_DWORD *)(a1 + 76);
    }
  }
  else
  {
    v7 = 1;
  }
  *(_DWORD *)(a1 + 84) = v7;
  if ( dword_14022C424 )
  {
    v10 = *(_QWORD *)(a1 + 120);
    if ( (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) && (byte_140236823 & 4) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 60);
      v18 = *(_DWORD *)(a1 + 116);
      v17 = *(_DWORD *)(a1 + 56);
      v16 = *(_DWORD *)(a1 + 104);
      v15 = *(_DWORD *)(a1 + 100);
      v14 = *(_DWORD *)(a1 + 92);
      v13 = *(_DWORD *)(a1 + 112);
      v12 = *(_DWORD *)(a1 + 108);
      v11 = *(_DWORD *)(a1 + 96);
      v20[1] = 0LL;
      v20[0] = v10;
      return McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_RLEDBAT_STATE,
               (unsigned int)v20,
               v10,
               5,
               v11,
               v12,
               v13,
               v14,
               v15,
               v16,
               v17,
               v18,
               v7,
               v19);
    }
  }
  return result;
}
