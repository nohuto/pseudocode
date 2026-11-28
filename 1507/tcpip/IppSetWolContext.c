/*
 * XREFs of IppSetWolContext @ 0x1C0080AC4
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0080754 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C008097C (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppTraceWolContext @ 0x1C0160AE8 (IppTraceWolContext.c)
 *     WPP_SF_Ds_IPV4_D @ 0x1C0161280 (WPP_SF_Ds_IPV4_D_ea_1C0161280.c)
 *     WPP_SF_Ds_IPV6_D @ 0x1C01613D4 (WPP_SF_Ds_IPV6_D_ea_1C01613D4.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r12
  __int64 v5; // rdi
  char v6; // r15
  __int64 v7; // r13
  __int64 v9; // rsi
  size_t v10; // rbx
  unsigned int v11; // eax
  _DWORD *v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rdi
  int v15; // ebx
  int v16; // r8d
  int v18; // eax
  size_t Size; // [rsp+60h] [rbp-69h]
  _QWORD v23[7]; // [rsp+68h] [rbp-61h] BYREF
  _DWORD v24[14]; // [rsp+A0h] [rbp-29h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  v6 = a3;
  v7 = a1;
  v9 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  memset(v23, 0, sizeof(v23));
  memset(v24, 0, sizeof(v24));
  Size = v10;
  memmove(v24, (const void *)(a2 + 20), (unsigned int)v10);
  v11 = *(_DWORD *)(v5 + 68);
  if ( v11 )
  {
    v12 = &v24[4];
    v13 = v5 - (_QWORD)&v24[4];
    v14 = v11;
    do
    {
      memmove(v12, (char *)v12 + v13 + 36, Size);
      v12 += 4;
      --v14;
    }
    while ( v14 );
    v5 = a2;
    v7 = a1;
    v6 = a3;
  }
  LOBYTE(v24[12]) = v24[12] & 0xFA | v6 & 1 | (4 * (a4 & 1));
  v23[2] = *(_QWORD *)(v4 + 104);
  v23[5] = v24;
  HIDWORD(v23[3]) = 3;
  LODWORD(v23[6]) = 56;
  v15 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 112) + 24LL) + 16LL))(v23);
  if ( v15 < 0 )
  {
    if ( (int *)v9 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Ds_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          v16,
          *(_DWORD *)(v4 + 8),
          *(_QWORD *)(v9 + 8),
          **(_QWORD **)(v7 + 16),
          v15);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        v16,
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v9 + 8),
        **(_QWORD **)(v7 + 16),
        v15);
    }
  }
  else
  {
    *(_BYTE *)(v5 + 76) ^= (*(_BYTE *)(v5 + 76) ^ (LOBYTE(v24[12]) >> 1)) & 1;
    *(_DWORD *)(v5 + 16) = v24[13];
    if ( (*(_BYTE *)(v5 + 76) & 1) != 0 )
    {
      v18 = -1;
      if ( (int *)v9 == &Ipv4Global )
        v18 = 1;
      *(_DWORD *)(v5 + 72) = v18;
    }
  }
  if ( (dword_1C01C6D38 & 8) != 0 )
    IppTraceWolContext(*(_QWORD *)(v7 + 8), v5, 2LL);
  return (unsigned int)v15;
}
