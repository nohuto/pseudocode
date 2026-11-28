/*
 * XREFs of IPsecCopyIPsecIdPublicToInternal @ 0x140269014
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x14026AE1C (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPsecFreeIPsecId @ 0x140275834 (IPsecFreeIPsecId.c)
 */

__int64 __fastcall IPsecCopyIPsecIdPublicToInternal(__int64 a1, int a2, _OWORD *a3)
{
  _WORD *v3; // r13
  __int64 v5; // rcx
  unsigned int v6; // r12d
  __int64 v7; // rax
  _WORD *v8; // r15
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rsi
  unsigned int v12; // r10d
  __int64 v13; // r9
  unsigned int v14; // edx
  int v15; // ecx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // [rsp+58h] [rbp-19h] BYREF
  __int128 v21; // [rsp+68h] [rbp-9h]
  __int128 v22; // [rsp+78h] [rbp+7h]
  __int64 v23; // [rsp+88h] [rbp+17h]
  _OWORD *v24; // [rsp+D8h] [rbp+67h] BYREF
  int v25; // [rsp+E0h] [rbp+6Fh]
  _OWORD *v26; // [rsp+E8h] [rbp+77h]

  v26 = a3;
  v25 = a2;
  v3 = *(_WORD **)a1;
  v23 = 0LL;
  v5 = -1LL;
  v6 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( v3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v3[v7] );
    v6 = 2 * v7 + 2;
  }
  else
  {
    v3 = 0LL;
  }
  v8 = *(_WORD **)(a1 + 8);
  v9 = 0;
  if ( v8 )
  {
    do
      ++v5;
    while ( v8[v5] );
    v9 = 2 * v5 + 2;
  }
  else
  {
    v8 = 0LL;
  }
  v24 = 0LL;
  if ( v6 || v9 )
  {
    if ( v6 <= 0x400 && v9 <= 0x400 )
    {
      v10 = WfpPoolAllocNonPaged(32LL, 0x626D6B49u, (__int64 *)&v24);
      if ( !v10 )
      {
        v11 = (__int64)v24;
        *v24 = 0LL;
        *(_OWORD *)(v11 + 16) = 0LL;
        v10 = WfpBufferCopy(v3, v6, 0x626D6B49u, (void **)(v11 + 8));
        if ( !v10 )
        {
          *(_DWORD *)v11 = v6;
          v10 = WfpBufferCopy(v8, v9, 0x626D6B49u, (void **)(v11 + 24));
          if ( !v10 )
          {
            *(_DWORD *)(v11 + 16) = v9;
            *(_QWORD *)&v20 = v11;
            goto LABEL_18;
          }
        }
      }
LABEL_24:
      IPSecReleaseOwnerShipKeyModuleBlob(&v24);
      WfpReportErrorIPSec(v10, (int)"IPSecCopyKeyModuleBlob", 276);
LABEL_26:
      IPsecFreeIPsecId(&v20);
      WfpReportErrorIPSec(v10, (int)"IPsecCopyIPsecIdPublicToInternal", 5116);
      return v10;
    }
    v10 = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecCopyKeyModuleBlob", -2147483643);
    if ( v10 )
      goto LABEL_24;
  }
LABEL_18:
  v12 = *(_DWORD *)(a1 + 16);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a1 + 24);
    v14 = 0;
    v15 = v22;
    do
    {
      if ( !*(_DWORD *)(v13 + 24LL * v14 + 4) )
      {
        *((_QWORD *)&v21 + 1) = *(_QWORD *)(v13 + 24LL * v14 + 16);
        if ( *(_DWORD *)(v13 + 24LL * v14 + 8) )
          v15 |= 2u;
        else
          v15 |= 1u;
        LODWORD(v22) = v15;
      }
      ++v14;
    }
    while ( v14 < v12 );
  }
  v10 = IPsecCopyRemoteTokensFromPublicArray(a1, &v20);
  if ( v10 )
    goto LABEL_26;
  if ( (v25 & 0x100000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) )
      *((_QWORD *)&v22 + 1) = *(_QWORD *)(a1 + 32);
  }
  else
  {
    *((_QWORD *)&v22 + 1) = 0LL;
  }
  v17 = v26;
  v18 = v21;
  *v26 = v20;
  v19 = v22;
  v17[1] = v18;
  *(_QWORD *)&v18 = v23;
  v17[2] = v19;
  *((_QWORD *)v17 + 6) = v18;
  return v10;
}
