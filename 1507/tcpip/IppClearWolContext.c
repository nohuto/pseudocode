/*
 * XREFs of IppClearWolContext @ 0x1C00A6628
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0080754 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C008097C (IppAddWolForAddress.c)
 *     IppHandleWolContextEviction @ 0x1C01606C0 (IppHandleWolContextEviction.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppTraceWolContext @ 0x1C0160AE8 (IppTraceWolContext.c)
 *     WPP_SF_Ds_IPV4_D @ 0x1C0161280 (WPP_SF_Ds_IPV4_D_ea_1C0161280.c)
 *     WPP_SF_Ds_IPV6_D @ 0x1C01613D4 (WPP_SF_Ds_IPV6_D_ea_1C01613D4.c)
 */

__int64 __fastcall IppClearWolContext(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  unsigned __int16 v5; // di
  char v6; // cl
  unsigned int v7; // eax
  size_t v8; // r13
  _DWORD *v9; // rdi
  __int64 v10; // r12
  __int64 v11; // rax
  int v12; // eax
  int v13; // r8d
  __int64 result; // rax
  _QWORD v15[7]; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v16[14]; // [rsp+78h] [rbp-21h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v16, 0, sizeof(v16));
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  v6 = v16[12] & 0xF5 | (2 * (*(_BYTE *)(a2 + 76) & 1 | (2 * (*(_BYTE *)(a2 + 76) & 2))));
  v16[13] = *(_DWORD *)(a2 + 16);
  LOBYTE(v16[12]) = v6;
  if ( (int *)v4 == &Ipv6Global )
    memmove(v16, (const void *)(a2 + 20), v5);
  v7 = *(_DWORD *)(a2 + 68);
  if ( v7 )
  {
    v8 = v5;
    v9 = &v16[4];
    v10 = v7;
    do
    {
      memmove(v9, (char *)v9 + a2 - (_QWORD)&v16[4] + 36, v8);
      v9 += 4;
      --v10;
    }
    while ( v10 );
  }
  v15[2] = *(_QWORD *)(a1 + 104);
  v15[5] = v16;
  v11 = *(_QWORD *)(a1 + 112);
  HIDWORD(v15[3]) = 4;
  LODWORD(v15[6]) = 56;
  v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v15);
  if ( v12 < 0 )
  {
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Ds_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          v13,
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(v4 + 8),
          a2 + 36,
          v12);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        v13,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(v4 + 8),
        a2 + 36,
        v12);
    }
  }
  result = (unsigned int)dword_1C01C6D38;
  if ( (dword_1C01C6D38 & 8) != 0 )
    result = IppTraceWolContext(a1, a2, 3LL);
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
