/*
 * XREFs of IPSecUpdateSaPair @ 0x14026828C
 * Callers:
 *     IPSecUpdateSaInfoHndlr @ 0x140273534 (IPSecUpdateSaInfoHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPSecUpdateInboundSaV4 @ 0x140270E0C (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateOutboundSaV4 @ 0x140270EC8 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x140270FD8 (IPSecUpdateInboundSaV6.c)
 *     IPSecUpdateOutboundSaV6 @ 0x140271064 (IPSecUpdateOutboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateSaPair(__int64 a1, __int128 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 updated; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int128 v16; // [rsp+30h] [rbp-19h] BYREF
  __m256i v17; // [rsp+40h] [rbp-9h]
  __int128 v18; // [rsp+60h] [rbp+17h]
  __int128 v19; // [rsp+70h] [rbp+27h]

  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v7 = *(_DWORD *)(v6 + 120) == 4;
    *(_QWORD *)(v6 + 208) = *(_QWORD *)a2;
    if ( v7 )
      updated = IPSecUpdateOutboundSaV4();
    else
      updated = IPSecUpdateOutboundSaV6();
    v5 = updated;
    if ( updated )
    {
      WfpReportErrorIPSec(updated, (int)"IPSecUpdateOutboundSa", 5382);
LABEL_16:
      IPSecDeleteSaPair(a1);
      WfpReportErrorIPSec(v5, (int)"IPSecUpdateSaPair", 2654);
      return v5;
    }
    v7 = *((_DWORD *)a2 + 2) == 4;
    v9 = a2[1];
    v16 = *a2;
    v10 = a2[2];
    *(_OWORD *)v17.m256i_i8 = v9;
    v11 = a2[3];
    *(_OWORD *)&v17.m256i_u64[2] = v10;
    v12 = a2[4];
    v18 = v11;
    v19 = v12;
    if ( v7 )
    {
      HIDWORD(v16) = *((_DWORD *)a2 + 4);
      v17.m256i_i32[0] = *((_DWORD *)a2 + 3);
      v17.m256i_i16[2] = *((_WORD *)a2 + 11);
      v17.m256i_i16[3] = *((_WORD *)a2 + 10);
    }
    else
    {
      v13 = *(__int128 *)((char *)a2 + 12);
      HIDWORD(v16) = *((_DWORD *)a2 + 7);
      v17.m256i_i64[0] = *((_QWORD *)a2 + 4);
      v17.m256i_i32[2] = *((_DWORD *)a2 + 10);
      *(_OWORD *)((char *)&v17.m256i_u64[1] + 4) = v13;
    }
    v7 = *(_DWORD *)(a1 + 120) == 4;
    *(_QWORD *)(a1 + 208) = v16;
    if ( v7 )
      v14 = IPSecUpdateInboundSaV4(a1, &v16);
    else
      v14 = IPSecUpdateInboundSaV6(a1, &v16);
    v5 = v14;
    if ( v14 )
      WfpReportErrorIPSec(v14, (int)"IPSecUpdateInboundSa", 5412);
  }
  else
  {
    IPSecTraceSa(a1);
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecUpdateSaPair", -1073741811);
  }
  if ( v5 )
    goto LABEL_16;
  return v5;
}
