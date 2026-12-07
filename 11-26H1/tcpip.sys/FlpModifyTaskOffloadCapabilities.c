/*
 * XREFs of FlpModifyTaskOffloadCapabilities
 * Callers:
 *     FlpOpenAdapterComplete
 *     FlStatus
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer
 */

void __fastcall FlpModifyTaskOffloadCapabilities(_BYTE *a1, __int64 a2)
{
  _DWORD *v2; // r9
  unsigned __int8 v3; // r10
  _DWORD *v4; // r11
  int v5; // r8d
  char v6; // al
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // [rsp+20h] [rbp-38h]

  v2 = (_DWORD *)(a2 + 112);
  v3 = *(_BYTE *)(a2 + 1);
  v4 = (_DWORD *)(a2 + 188);
  v5 = 2;
  if ( a1[1160] != 14 )
  {
    v5 = 16;
  }
  if ( v3 < 2u )
  {
    v2 = 0LL;
  }
  if ( v3 < 6u )
  {
    v4 = 0LL;
  }
  if ( (v5 & *(_DWORD *)(a2 + 12)) == 0 )
  {
    *(_DWORD *)(a2 + 16) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 12) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 4)) == 0 )
  {
    *(_DWORD *)(a2 + 8) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 4) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 28)) == 0 )
  {
    *(_DWORD *)(a2 + 32) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 20)) == 0 )
  {
    *(_DWORD *)(a2 + 24) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 20) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 36)) == 0 )
  {
    *(_DWORD *)(a2 + 48) &= 0xFFFFFFF0;
    *(_DWORD *)(a2 + 36) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 80)) == 0 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_DWORD *)(a2 + 88) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 92)) == 0 )
  {
    *(_QWORD *)(a2 + 92) = 0LL;
    *(_DWORD *)(a2 + 100) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 52)) == 0 )
  {
    *(_DWORD *)(a2 + 72) &= 0xFFFFF000;
    *(_DWORD *)(a2 + 76) &= 0xFFFF0000;
    *(_DWORD *)(a2 + 52) = 0;
  }
  if ( v3 >= 2u && (v5 & *v2) == 0 )
  {
    *v2 = 0;
    *(_QWORD *)(a2 + 117) = 0LL;
    *(_BYTE *)(a2 + 116) = 0;
    *(_BYTE *)(a2 + 125) = 0;
    *(_DWORD *)(a2 + 128) = 0;
  }
  if ( *(_BYTE *)(a2 + 1) >= 3u && a1[92] )
  {
    if ( a1[1384] || (v6 = 1, a1[1385]) )
    {
      v6 = 0;
    }
    a1[94] = v6;
  }
  if ( *(_BYTE *)(a2 + 1) >= 6u )
  {
    if ( (v5 & *v4) == 0 )
    {
      *v4 = 0;
      v7 = a2 + 192;
      if ( v3 < 6u )
      {
        v7 = 4LL;
      }
      *(_DWORD *)v7 = 0;
      v8 = a2 + 196;
      if ( v3 < 6u )
      {
        v8 = 8LL;
      }
      *(_DWORD *)v8 &= 0xFFFFFFC0;
    }
    if ( *(_BYTE *)(a2 + 1) >= 6u )
    {
      v9 = a2 + 200;
      if ( v3 < 6u )
      {
        v9 = 12LL;
      }
      if ( (v5 & *(_DWORD *)v9) == 0 )
      {
        *(_DWORD *)v9 = 0;
        v10 = a2 + 204;
        if ( v3 < 6u )
        {
          v10 = 16LL;
        }
        *(_DWORD *)v10 = 0;
        v11 = a2 + 208;
        if ( v3 < 6u )
        {
          v11 = 20LL;
        }
        *(_DWORD *)v11 &= 0xFFFFFFC0;
      }
    }
  }
  if ( *(_BYTE *)(a2 + 1) >= 8u && a1[92] )
  {
    v12 = (unsigned __int8)a1[1456];
    a1[93] = (_BYTE)v12 == 0;
    if ( (unk_140236822 & 4) != 0 )
    {
      LODWORD(v13) = v12;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_URO_STATUS,
        &MICROSOFT_TCPIP_PROVIDER,
        (_BYTE)v12 == 0,
        v13);
    }
  }
}
