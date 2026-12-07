/*
 * XREFs of IppCreateProxyNeighbor
 * Callers:
 *     IpSetAllProxyNeighborParameters
 * Callees:
 *     IppFindProxyNeighbor
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppCreateProxyNeighbor(__int64 *a1, _BYTE *a2, char a3)
{
  __int64 v6; // rsi
  size_t v7; // r14
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 **v11; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-38h] BYREF

  v6 = *(_QWORD *)(*a1 + 40);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  ExtendedParameters = 0LL;
  if ( IppFindProxyNeighbor(a1, a2, 1) )
  {
    return 3221226026LL;
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.PreferredNode = 0;
  v9 = (__int64 *)ExAllocatePool3(
                    POOL_FLAG_NON_PAGED,
                    *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) + 24LL,
                    'gnpI',
                    &ExtendedParameters,
                    1u);
  if ( v9 )
  {
    v11 = (__int64 **)a1[72];
    if ( *v11 != a1 + 71 )
    {
      __fastfail(3u);
    }
    *v9 = (__int64)(a1 + 71);
    v9[1] = (__int64)v11;
    *v11 = v9;
    a1[72] = (__int64)v9;
    *((_BYTE *)v9 + 16) = a3;
    memmove(v9 + 3, a2, v7);
    return 0LL;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"proxy neighbor (IPNG)");
    }
    return 3221225626LL;
  }
}
