/*
 * XREFs of RssRefreshLinkState @ 0x1C01E5CBC
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C01E5B90 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C009B5D0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C009B5E0 (RssLockBindingPortList.c)
 *     RssDereferenceAdapter @ 0x1C009B604 (RssDereferenceAdapter.c)
 *     RssGetControlHandleFromBinding @ 0x1C009B634 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C020F4DC (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C020F57C (RssStartStaticAdapter.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebp
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx
  int v11; // [rsp+40h] [rbp-68h] BYREF
  int v12; // [rsp+44h] [rbp-64h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v14[10]; // [rsp+50h] [rbp-58h] BYREF

  if ( RssGetControlHandleFromBinding(a1, &v13, &v11) )
  {
    RssLockBindingPortList(a1);
LABEL_3:
    v4 = *(_QWORD *)(a1 + 56);
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v12 = 40;
      v7 = *(_DWORD *)(v4 + 16LL * v5);
      v8 = *(_QWORD *)(v4 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      RssUnlockBindingPortList(a1);
      memset(v14, 0, sizeof(v14));
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int *))(RssControl + 8))(
             v13,
             v7,
             7LL,
             66055LL,
             v14,
             &v12) >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v8, v14) && ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) == 0 && v14[1] == 1 )
          RssStartStaticAdapter(v8, v9);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v8);
      RssLockBindingPortList(a1);
      v4 = *(_QWORD *)(a1 + 56);
      if ( v6 != v4 )
        goto LABEL_3;
      ++v5;
    }
    RssUnlockBindingPortList(a1);
    if ( v11 )
      v10 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v10 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v10);
  }
}
