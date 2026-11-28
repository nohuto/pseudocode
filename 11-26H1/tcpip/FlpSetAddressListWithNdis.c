/*
 * XREFs of FlpSetAddressListWithNdis @ 0x140106520
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSetAddressListWithNdis(__int64 a1)
{
  char v2; // si
  __int64 v3; // rcx
  int v4; // edi
  __int16 v5; // ax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = -1073741823;
  v5 = *(_WORD *)(v3 + 92);
  P = 0LL;
  v9 = 0;
  v8 = 0LL;
  if ( v5 == 2 && (*(_DWORD *)(a1 + 976) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v3 + 632))(a1, 1LL);
  v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 72);
  *(_QWORD *)&v8 = *(_QWORD *)(a1 + 296);
  DWORD2(v8) = 1;
  if ( ExAcquireRundownProtectionCacheAwareEx(v6, 1u) )
  {
    v2 = 1;
    v4 = (*(__int64 (__fastcall **)(__int128 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                           + 8LL)
                                                               + 120LL))(
           &v8,
           &P,
           &v9);
    if ( v4 >= 0 )
      v4 = FlpNdisRequest(a1, 0, 1, 65816, (__int64)P, v9, 0LL);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v2 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  return (unsigned int)v4;
}
