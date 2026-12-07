/*
 * XREFs of EQoSpPolicyParseUrl
 * Callers:
 *     EQoSpRegistryQueryRoutine
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RssFreeBitMap
 *     RtlCanonicalizeUrl
 *     RtlCookUrl
 *     RtlFreeCookedUrlComponents
 *     WPP_SF_lS
 *     WPP_SF_lSl
 */

__int64 __fastcall EQoSpPolicyParseUrl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // edx
  int v9; // esi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int16 Buffer; // cx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  char v18; // cl
  PWCH v19; // r8
  unsigned int v20; // ecx
  bool v21; // zf
  unsigned int v22; // edx
  PWCH v23; // r15
  USHORT Length; // bx
  __int16 v25; // ax
  PWSTR v26; // rax
  char *Pool2; // rax
  __int64 v28; // r8
  char *v29; // r14
  __int16 v30; // ax
  const void *v31; // rdx
  size_t Buffer_low; // r8
  _WORD v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+34h] [rbp-CCh]
  __int64 v36; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v38[8]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v39; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR S[71]; // [rsp+D2h] [rbp-2Eh] BYREF

  v35 = 0;
  DestinationString = 0LL;
  memset(v38, 0, 0x78uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset(v38, 0, 0x78uLL);
  if ( (a3 & 1) != 0 || a3 < 2 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      goto LABEL_81;
    }
    v13 = 52;
    goto LABEL_80;
  }
  if ( *(_WORD *)(a2 + 2 * ((unsigned __int64)a3 >> 1) - 2) )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      goto LABEL_81;
    }
    v13 = 53;
    goto LABEL_80;
  }
  v36 = a2;
  v34[1] = a3;
  v34[0] = a3 - 2;
  v9 = RtlCanonicalizeUrl((__int64)v34, v6, v7, (__int64)&DestinationString);
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      v11 = 54;
LABEL_9:
      WPP_SF_lSl(v10->Logger, v11, v7, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), v9);
      goto LABEL_82;
    }
    goto LABEL_82;
  }
  *(_DWORD *)&v38[0].Length = 120;
  *(_DWORD *)(&v38[0].MaximumLength + 1) = 60;
  v9 = RtlCookUrl(&DestinationString.Length, v8, v7, (__int64)v38);
  if ( v9 >= 0 )
  {
    if ( LODWORD(v38[0].Buffer) != 1 )
    {
      if ( LODWORD(v38[0].Buffer) != 2 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
        {
          goto LABEL_81;
        }
        v13 = 56;
        goto LABEL_80;
      }
      *(_WORD *)(a1 + 96) |= 1u;
    }
    if ( *(_DWORD *)&v38[4].Length > 0xFFFFu )
    {
      *(_WORD *)(a1 + 96) |= 0x10u;
    }
    else
    {
      *(_WORD *)(a1 + 98) = v38[4].Length;
    }
    if ( (*(_BYTE *)(&v38[0].MaximumLength + 1) & 0x20) != 0 )
    {
      v9 = RtlDowncaseUnicodeString((PUNICODE_STRING)&v38[4].Buffer, (PCUNICODE_STRING)&v38[4].Buffer, 0);
      if ( v9 < 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          v11 = 58;
          goto LABEL_9;
        }
        goto LABEL_82;
      }
      Buffer = (unsigned __int16)v38[4].Buffer;
      v7 = *(_QWORD *)&v38[5].Length;
      if ( LOWORD(v38[4].Buffer) > 2u
        && *(_WORD *)(*(_QWORD *)&v38[5].Length + 2 * ((unsigned __int64)LOWORD(v38[4].Buffer) >> 1) - 2) == 47 )
      {
        Buffer = LOWORD(v38[4].Buffer) - 2;
        LOWORD(v38[4].Buffer) -= 2;
      }
      *(_WORD *)(a1 + 102) = 0;
      if ( Buffer != 2 )
      {
        v15 = Buffer;
        v16 = 0;
        v17 = v15 >> 1;
        if ( v17 )
        {
          do
          {
            if ( *(_WORD *)(v7 + 2LL * v16) == 47 )
            {
              ++*(_WORD *)(a1 + 102);
            }
            ++v16;
          }
          while ( v16 < v17 );
        }
      }
      v18 = *((_BYTE *)&v38[0].MaximumLength + 2);
      if ( (*(_BYTE *)(&v38[0].MaximumLength + 1) & 0x1C) != 0 )
      {
        *(_WORD *)(a1 + 100) = 0;
        if ( (v18 & 4) != 0 )
        {
          v19 = v38[3].Buffer;
          if ( v38[3].Length == 2 && *v38[3].Buffer == 42 )
          {
            *(_WORD *)(a1 + 96) |= 8u;
          }
          else
          {
            v20 = 0;
            v21 = v38[3].Length >> 1 == 0;
            v22 = v38[3].Length >> 1;
            *(_WORD *)(a1 + 100) = 1;
            if ( !v21 )
            {
              do
              {
                if ( v19[v20] == 46 )
                {
                  ++*(_WORD *)(a1 + 100);
                }
                ++v20;
              }
              while ( v20 < v22 );
            }
          }
          v9 = RtlDowncaseUnicodeString(&v38[3], &v38[3], 0);
          if ( v9 < 0 )
          {
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
            {
              v11 = 60;
              goto LABEL_9;
            }
            goto LABEL_82;
          }
          v23 = v38[3].Buffer;
          Length = v38[3].Length;
        }
        else
        {
          v25 = *(_WORD *)(a1 + 96);
          if ( (v18 & 8) != 0 )
          {
            *(_WORD *)(a1 + 96) = v25 | 4;
            v39 = 91;
            v26 = RtlIpv6AddressToStringW((const struct in6_addr *)&v38[3], S);
            *v26 = 93;
            v26[1] = 0;
            Length = 2 * (v26 + 1 - &v39);
          }
          else
          {
            *(_WORD *)(a1 + 96) = v25 | 2;
            Length = 2 * (RtlIpv4AddressToStringW((const struct in_addr *)&v38[3], &v39) - &v39);
          }
          v23 = &v39;
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Length + (unsigned int)LOWORD(v38[4].Buffer), 'rUQE');
        v29 = Pool2;
        if ( Pool2 )
        {
          *(_WORD *)(a1 + 104) = Length;
          *(_WORD *)(a1 + 106) = Length;
          *(_QWORD *)(a1 + 112) = Pool2;
          memmove(Pool2, v23, Length);
          v30 = (__int16)v38[4].Buffer;
          v31 = *(const void **)&v38[5].Length;
          Buffer_low = LOWORD(v38[4].Buffer);
          *(_QWORD *)(a1 + 128) = &v29[Length];
          *(_WORD *)(a1 + 120) = v30;
          *(_WORD *)(a1 + 122) = v30;
          memmove(&v29[Length], v31, Buffer_low);
        }
        else
        {
          v9 = -1073741670;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x3Du, v28, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
          }
        }
        goto LABEL_82;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
LABEL_81:
        v9 = -1073741811;
        goto LABEL_82;
      }
      v13 = 59;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        goto LABEL_81;
      }
      v13 = 57;
    }
LABEL_80:
    WPP_SF_lS(v12->Logger, v13, v7, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    goto LABEL_81;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v11 = 55;
    goto LABEL_9;
  }
LABEL_82:
  RssFreeBitMap((__int64)&DestinationString);
  RtlFreeCookedUrlComponents((__int64)v38);
  return (unsigned int)v9;
}
