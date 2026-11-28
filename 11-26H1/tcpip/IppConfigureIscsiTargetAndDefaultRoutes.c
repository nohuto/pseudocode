/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x14018B474
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1401134B8 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1401A48D4 (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppFindUnicastRoute @ 0x14009920C (IppFindUnicastRoute.c)
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, const void *a4)
{
  KSPIN_LOCK v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  size_t v11; // r13
  char v12; // r12
  bool v13; // zf
  int updated; // r9d
  BOOLEAN v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  _DEVICE_OBJECT *v19; // r10
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  volatile signed __int64 *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-59h]
  unsigned __int16 v26; // [rsp+50h] [rbp-29h] BYREF
  PVOID P; // [rsp+58h] [rbp-21h] BYREF
  __int128 v28; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = *a1;
  v5 = 0;
  v26 = 0;
  P = 0LL;
  v28 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v12 = 8 * *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  if ( (int *)v7 == &Ipv4Global )
    v13 = RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4;
  else
    v13 = RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16;
  if ( !v13 )
  {
    updated = IppUpdateUnicastRoute(2, a1, 0, (int)&v28, 0, 0LL, 0, 0, 0LL, (__int64)a4);
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(v25) = *(unsigned __int8 *)(a2 + 4);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_0baa482831c13927177381800a80bc82_Traceguids,
        updated,
        v25);
    }
  }
  if ( a3 )
  {
    do
    {
      v15 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(54LL * v5 + a2 + 108));
      if ( (v17 == v18) == v15 )
      {
        v20 = 18LL;
        v21 = a2 + v16 + 102;
        if ( v17 != v18 )
          v20 = 6LL;
        memmove(&v28, (const void *)(v20 + v21), v11);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0, (int)&v28, v12, 0LL, 0, 0, 0LL, (__int64)a4) >= 0 )
        {
          LOBYTE(v22) = v12;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40) + 184LL))(
            &v28,
            v22,
            0LL,
            0LL,
            v29,
            &v26);
          if ( (int)IppFindUnicastRoute((int)v29, v26, *a1, (int)a1, (__int64)a4, (__int64)&P) >= 0 )
          {
            v23 = (volatile signed __int64 *)P;
            *((_BYTE *)P + 157) = 1;
            IppDereferenceRoute(v23);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != v19
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_0baa482831c13927177381800a80bc82_Traceguids,
          *(unsigned __int8 *)(a2 + v16 + 106));
      }
      ++v5;
    }
    while ( v5 < a3 );
  }
  return 0LL;
}
