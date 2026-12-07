/*
 * XREFs of IppCreateUnicastRoute
 * Callers:
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppDereferenceRoute
 *     IppInsertRoute
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     TtInitializeTimer
 */

__int64 __fastcall IppCreateUnicastRoute(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        void *Src)
{
  __int64 v8; // r15
  _DWORD *Pool2; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v20; // r8
  _QWORD *v21; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v21 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v8 + 48), 'rupI');
  v15 = (__int64)Pool2;
  if ( !Pool2 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"route (IPNG)");
    }
    return 0LL;
  }
  Pool2[6] = 1953656905;
  *((_QWORD *)Pool2 + 4) = 1LL;
  Pool2[16] = *(_DWORD *)(a1 + 20);
  *((_QWORD *)Pool2 + 2) = Pool2 + 2;
  *((_QWORD *)Pool2 + 1) = Pool2 + 2;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 576), a2, a3, 0LL, (__int64)&v21), (a4 = v21) != 0LL) )
  {
    *(_QWORD *)v15 = *a4;
    IppInsertRoute(v15);
    goto LABEL_5;
  }
  if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 576), a2, a3, 0LL, v15) < 0 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"route insertion (IPNG)");
    }
    IppDereferenceRoute((volatile signed __int64 *)v15);
    return 0LL;
  }
LABEL_5:
  TtInitializeTimer(v15 + 80);
  v16 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v15 + 56) = a5;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v16 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  v17 = a7;
  if ( a7 )
  {
    v18 = a6 == 0;
    *(_QWORD *)(v15 + 160) = a7;
    if ( v18 )
    {
      IppReferenceNeighborEx(v17, 1);
    }
    else
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
    }
  }
  if ( Src )
  {
    memmove((void *)(v15 + 192), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *(_BYTE *)(v15 + 28) |= 0x80u;
  return v15;
}
