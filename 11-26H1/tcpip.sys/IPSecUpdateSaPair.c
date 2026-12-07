/*
 * XREFs of IPSecUpdateSaPair
 * Callers:
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     IPSecDeleteSaPair
 *     IPSecTraceSa
 *     IPSecUpdateInboundSaV4
 *     IPSecUpdateInboundSaV6
 *     IPSecUpdateOutboundSaV4
 *     IPSecUpdateOutboundSaV6
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecUpdateSaPair(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int32 v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rcx
  bool v8; // zf
  __int64 updated; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int128 v17; // [rsp+30h] [rbp-19h] BYREF
  __m256i v18; // [rsp+40h] [rbp-9h]
  __int128 v19; // [rsp+60h] [rbp+17h]
  __int128 v20; // [rsp+70h] [rbp+27h]

  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(_DWORD *)(v7 + 120) == 4;
    *(_QWORD *)(v7 + 208) = *(_QWORD *)a2;
    if ( v8 )
    {
      updated = IPSecUpdateOutboundSaV4(v7, a2);
    }
    else
    {
      updated = IPSecUpdateOutboundSaV6(v7, a2);
    }
    v6 = updated;
    if ( updated )
    {
      WfpReportErrorIPSec(updated, "IPSecUpdateOutboundSa", 5382LL);
LABEL_16:
      IPSecDeleteSaPair(a1, v5);
      WfpReportErrorIPSec(v6, "IPSecUpdateSaPair", 2654LL);
      return v6;
    }
    v8 = *(_DWORD *)(a2 + 8) == 4;
    v10 = *(_OWORD *)(a2 + 16);
    v17 = *(_OWORD *)a2;
    v11 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)v18.m256i_i8 = v10;
    v12 = *(_OWORD *)(a2 + 48);
    *(_OWORD *)&v18.m256i_u64[2] = v11;
    v13 = *(_OWORD *)(a2 + 64);
    v19 = v12;
    v20 = v13;
    if ( v8 )
    {
      HIDWORD(v17) = *(_DWORD *)(a2 + 16);
      v18.m256i_i32[0] = *(_DWORD *)(a2 + 12);
      v18.m256i_i16[2] = *(_WORD *)(a2 + 22);
      v18.m256i_i16[3] = *(_WORD *)(a2 + 20);
    }
    else
    {
      v14 = *(_OWORD *)(a2 + 12);
      HIDWORD(v17) = *(_DWORD *)(a2 + 28);
      v18.m256i_i64[0] = *(_QWORD *)(a2 + 32);
      v18.m256i_i32[2] = *(_DWORD *)(a2 + 40);
      *(_OWORD *)((char *)&v18.m256i_u64[1] + 4) = v14;
    }
    v8 = *(_DWORD *)(a1 + 120) == 4;
    *(_QWORD *)(a1 + 208) = v17;
    if ( v8 )
    {
      v15 = IPSecUpdateInboundSaV4(a1, (__int64)&v17);
    }
    else
    {
      v15 = IPSecUpdateInboundSaV6(a1, (__int64)&v17);
    }
    v6 = v15;
    if ( v15 )
    {
      WfpReportErrorIPSec(v15, "IPSecUpdateInboundSa", 5412LL);
    }
  }
  else
  {
    IPSecTraceSa(a1, a2);
    v6 = WfpReportSysErrorAsNtStatus(v4, "IPSecUpdateSaPair", -1073741811);
  }
  if ( v6 )
  {
    goto LABEL_16;
  }
  return v6;
}
