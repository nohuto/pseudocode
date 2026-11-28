/*
 * XREFs of Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1401AA6FC (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     Fl8pPCFSetUDPFilter @ 0x140136E3C (Fl8pPCFSetUDPFilter.c)
 *     FL_HTONS @ 0x140156C24 (FL_HTONS.c)
 *     Fl8pPCFSetARPFilter @ 0x1401AA8C0 (Fl8pPCFSetARPFilter.c)
 *     FlpPCFClearFilter @ 0x1401AB758 (FlpPCFClearFilter.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall Fl8pPCFUpdateIpv4AddressTriggeredFilters(__int64 a1)
{
  _DWORD *v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rsi
  int *v8; // rdi
  int v9; // ecx
  unsigned __int16 v10; // ax
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(_DWORD **)(a1 + 984);
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 72);
  P = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( ExAcquireRundownProtectionCacheAwareEx(v3, 1u) )
  {
    *(_QWORD *)&v11 = *(_QWORD *)(a1 + 296);
    v4 = *(_QWORD *)(a1 + 32);
    DWORD2(v11) = 1;
    if ( (*(int (__fastcall **)(__int128 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 120LL))(
           &v11,
           &P,
           &v12) >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v7 = (char *)P;
        if ( !*v1 )
          goto LABEL_13;
        if ( *(_DWORD *)((char *)P + 14) != v1[1] )
        {
          LOBYTE(v6) = 1;
          FlpPCFClearFilter(a1, v1, v6);
        }
        if ( !*v1 )
        {
LABEL_13:
          v1[1] = *(_DWORD *)(v7 + 14);
          Fl8pPCFSetARPFilter(a1, *(unsigned int *)(v7 + 14), v6, v1);
        }
      }
      else
      {
        if ( *v1 )
          FlpPCFClearFilter(a1, v1, 0LL);
        if ( *(int *)P > 1 && !*(_BYTE *)(a1 + 980) )
        {
          *(_BYTE *)(a1 + 980) = 1;
          FlpPCFLogEvent(a1, 2147487941LL, 0LL, 0LL);
        }
      }
      v8 = v1 + 4;
      v9 = *v8;
      if ( *(_DWORD *)P )
      {
        if ( !v9 )
        {
          v10 = FL_HTONS(137LL, v5);
          Fl8pPCFSetUDPFilter(a1, 1, 2, v10, 500, v8);
        }
      }
      else if ( v9 )
      {
        FlpPCFClearFilter(a1, v8, 0LL);
      }
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  }
}
