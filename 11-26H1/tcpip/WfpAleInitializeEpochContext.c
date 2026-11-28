/*
 * XREFs of WfpAleInitializeEpochContext @ 0x140151B34
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     WfpIsOffloadPossibleEx @ 0x140090D90 (WfpIsOffloadPossibleEx.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     WfpUpdateConnectionContext @ 0x1400C952C (WfpUpdateConnectionContext.c)
 *     InetInspectReevaluateOffload @ 0x1400EC720 (InetInspectReevaluateOffload.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x140137128 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, __int64 a6)
{
  __int64 v8; // rcx
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // bx
  __int64 v11; // rcx
  const char *v12; // rdx
  __m128i *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // xmm0_8

  if ( a1 == 2 )
  {
    v8 = 12LL;
    v9 = 16;
    if ( a2 != 6 || (v10 = 20, a3) )
      v10 = 24;
  }
  else
  {
    v8 = 14LL;
    v9 = 18;
    if ( a2 != 6 || a3 )
      v10 = 26;
    else
      v10 = 22;
  }
  *(_WORD *)(a6 + 56) = a4;
  *(_DWORD *)(a6 + 48) = a5;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v8, a6 + 16)
    || !(unsigned int)KfdGetLayerCacheEpoch(v9, a6)
    || !(unsigned int)KfdGetLayerCacheEpoch(v10, a6 + 32) )
  {
    v12 = "KfdGetLayerCacheEpoch";
    goto LABEL_16;
  }
  v13 = (__m128i *)(a6 + 60);
  if ( !(unsigned int)KfdGetOffloadEpoch(a6 + 60) || !(unsigned int)KfdGetOffloadEpoch(a6 + 64) )
  {
    v12 = "KfdGetOffloadEpoch";
LABEL_16:
    v14 = WfpReportSysErrorAsNtStatus(v11, (int)v12, -1073741823);
    v15 = v14;
    if ( v14 )
      WfpReportError(v14, "WfpAleInitializeEpochContext");
    return v15;
  }
  v15 = 0LL;
  if ( a2 != 6 || a3 )
  {
    --*(_DWORD *)(a6 + 16);
    --*(_DWORD *)a6;
  }
  v16 = _mm_add_epi32(_mm_loadl_epi64(v13), (__m128i)_xmm_ffffffffffffffffffffffffffffffff).m128i_u64[0];
  --*(_DWORD *)(a6 + 32);
  v13->m128i_i64[0] = v16;
  *(_QWORD *)(a6 + 24) = -1LL;
  *(_QWORD *)(a6 + 8) = -1LL;
  *(_QWORD *)(a6 + 40) = -1LL;
  return v15;
}
