/*
 * XREFs of FlpRestartPnpEvent @ 0x1C0097954
 * Callers:
 *     FlPnpEvent @ 0x1C00976C0 (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 *     FltpSetIdentifier @ 0x1C00987D8 (FltpSetIdentifier.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  size_t v2; // rdi
  __int64 *i; // rcx
  bool v5; // zf
  int v6; // eax
  int v7; // r8d
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // [rsp+40h] [rbp-9h]
  unsigned int v12; // [rsp+44h] [rbp-5h]
  __int64 v13; // [rsp+48h] [rbp-1h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+7h]
  char v15; // [rsp+54h] [rbp+Bh]
  __int16 v16; // [rsp+55h] [rbp+Ch]
  char v17; // [rsp+57h] [rbp+Eh]
  __int64 v18; // [rsp+58h] [rbp+Fh]
  _BYTE Buf1[32]; // [rsp+60h] [rbp+17h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 986);
  v12 = 0;
  v11 = 0;
  for ( i = *(__int64 **)(a2 + 24); i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 2) == 66077 )
    {
      v5 = *(_DWORD *)(a1 + 216) == 0;
      *(_DWORD *)(a1 + 224) = *((_DWORD *)i + 13);
      v6 = *((_DWORD *)i + 5);
      if ( v5 && *(_BYTE *)(a1 + 984) != 14 )
        v6 -= 8;
      *((_DWORD *)i + 5) = v6;
      if ( *(_DWORD *)(a1 + 952) != v6 )
      {
        *(_DWORD *)(a1 + 952) = v6;
        LOBYTE(v11) = 2;
      }
      *(_DWORD *)(a1 + 992) = *((_DWORD *)i + 16);
      break;
    }
  }
  v7 = FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 836), (__int64)Buf1, v2, 0LL);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        68LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v7);
    }
  }
  else if ( memcmp(Buf1, (const void *)(a1 + 1264), v2) )
  {
    memmove((void *)(a1 + 1264), Buf1, v2);
    FltpSetIdentifier(a1);
    LOBYTE(v12) = 2;
  }
  if ( v12 )
  {
    v13 = *(_QWORD *)(a1 + 200);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v14 = v12;
    v9 = *(_QWORD *)(a1 + 32);
    v18 = a1 + 976;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 304) + 8LL) + 24LL))(&v13);
  }
  result = v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(a1 + 208);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v14 = v11;
    v10 = *(_QWORD *)(a1 + 32);
    v18 = a1 + 944;
    return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v10 + 304) + 8LL) + 48LL))(&v13);
  }
  return result;
}
