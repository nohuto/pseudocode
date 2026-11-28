/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015BC30
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C0082074 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C0178284 (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     IppUpdateUnicastRoute @ 0x1C0083028 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IppFindUnicastRoute @ 0x1C015C510 (IppFindUnicastRoute.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, const void *a4)
{
  __int64 v4; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int16 v10; // r13
  int updated; // r9d
  unsigned __int8 *v12; // rdi
  const IN6_ADDR *v13; // rbx
  BOOLEAN v14; // al
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  int v18; // r8d
  const IN6_ADDR *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-59h]
  unsigned __int16 v24; // [rsp+50h] [rbp-29h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h] BYREF
  char v26; // [rsp+60h] [rbp-19h] BYREF
  __int64 v27; // [rsp+61h] [rbp-18h]
  int v28; // [rsp+69h] [rbp-10h]
  __int16 v29; // [rsp+6Dh] [rbp-Ch]
  char v30; // [rsp+6Fh] [rbp-Ah]
  _BYTE v31[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a3;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v8 = *a1;
  v26 = 0;
  v9 = *(_QWORD *)(v8 + 120);
  v10 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4 )
      goto LABEL_10;
  }
  else if ( RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16 )
  {
    goto LABEL_10;
  }
  updated = IppUpdateUnicastRoute(2, a1, 0, (int)&v26, 0, 0LL, 0, 0, 0LL, (__int64)a4);
  if ( updated < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v23) = *(unsigned __int8 *)(a2 + 4);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_ffd762bc87b002af210616701fc146aa_Traceguids,
      updated,
      v23);
  }
LABEL_10:
  if ( (_DWORD)v4 )
  {
    v12 = (unsigned __int8 *)(a2 + 106);
    v13 = (const IN6_ADDR *)(a2 + 108);
    do
    {
      v14 = IN6_IS_ADDR_V4MAPPED(v13);
      if ( v18 == v14 )
      {
        v19 = (const IN6_ADDR *)&v13->u.Word[6];
        if ( v15 != v17 )
          v19 = v13;
        memmove(&v26, v19, v10);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0, (int)&v26, 8 * (unsigned __int8)v10, 0LL, 0, 0, 0LL, (__int64)a4) >= 0 )
        {
          LOBYTE(v20) = 8 * v10;
          (*(void (__fastcall **)(char *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 120)
                                                                                               + 184LL))(
            &v26,
            v20,
            0LL,
            0LL,
            v31,
            &v24);
          if ( (int)IppFindUnicastRoute((unsigned int)v31, v24, *a1, (_DWORD)a1, (__int64)a4, (__int64)&v25) >= 0 )
          {
            v21 = v25;
            *(_BYTE *)(v25 + 128) = 1;
            IppDereferenceRoute(v21);
          }
        }
      }
      else if ( (TraceLoggingHProvider *)v16 != &WPP_GLOBAL_Control
             && *(_BYTE *)(v16 + 41) >= 3u
             && (*(_DWORD *)(v16 + 44) & 0x40) != 0 )
      {
        WPP_SF_d(*(_QWORD *)(v16 + 24), 0x1Cu, (__int64)&WPP_ffd762bc87b002af210616701fc146aa_Traceguids, *v12);
      }
      v13 = (const IN6_ADDR *)((char *)v13 + 54);
      v12 += 54;
      --v4;
    }
    while ( v4 );
  }
  return 0LL;
}
