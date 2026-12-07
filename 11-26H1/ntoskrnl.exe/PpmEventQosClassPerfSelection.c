/*
 * XREFs of PpmEventQosClassPerfSelection
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmPerfApplyDomainState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventQosClassPerfSelection(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v2; // rax
  const EVENT_DESCRIPTOR *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // xmm1_8
  int v9; // eax
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-B8h] BYREF
  int *v13; // [rsp+58h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  _QWORD *v15; // [rsp+68h] [rbp-98h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  _QWORD v17[50]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v2 = &PPM_ETW_PERF_QOS_CLASS_PERF_SELECTION;
  v4 = (const EVENT_DESCRIPTOR *)PPM_ETW_PERF_QOS_CLASS_PERF_SELECTION_RUNDOWN;
  if ( !a2 )
  {
    v4 = &PPM_ETW_PERF_QOS_CLASS_PERF_SELECTION;
  }
  if ( PpmEtwRegistered )
  {
    LOBYTE(v2) = EtwEventEnabled(PpmEtwHandle, v4);
    if ( (_BYTE)v2 )
    {
      v11 = 7;
      v5 = 0LL;
      do
      {
        v6 = 7 * v5;
        v7 = 5 * v5++;
        v7 *= 2LL;
        v17[v6] = *(_QWORD *)(a1 + 8 * v7 + 872);
        LODWORD(v17[v6 + 1]) = *(_DWORD *)(a1 + 8 * v7 + 888);
        HIDWORD(v17[v6 + 1]) = *(_DWORD *)(a1 + 8 * v7 + 892);
        LODWORD(v17[v6 + 2]) = *(_DWORD *)(a1 + 8 * v7 + 896);
        HIDWORD(v17[v6 + 2]) = *(_DWORD *)(a1 + 8 * v7 + 900);
        LODWORD(v17[v6 + 3]) = *(_DWORD *)(a1 + 8 * v7 + 904);
        HIDWORD(v17[v6 + 3]) = *(_DWORD *)(a1 + 8 * v7 + 908);
        LODWORD(v17[v6 + 4]) = *(_DWORD *)(a1 + 8 * v7 + 912);
        v8 = _mm_unpacklo_epi16(
               _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(a1 + 8 * v7 + 944)), (__m128i)0LL),
               (__m128i)0LL).m128i_u64[0];
        *(_QWORD *)((char *)&v17[v6 + 5] + 4) = *(_QWORD *)(a1 + 8 * v7 + 880);
        v9 = *(_DWORD *)(a1 + 8 * v7 + 916);
        *(_QWORD *)((char *)&v17[v6 + 4] + 4) = v8;
        HIDWORD(v17[v6 + 6]) = v9;
      }
      while ( v5 != 7 );
      UserData.Ptr = a1 + 448;
      *(_QWORD *)&UserData.Size = 4LL;
      v13 = &v11;
      v14 = 2LL;
      v15 = v17;
      v16 = 392LL;
      LOBYTE(v2) = EtwWriteEx(PpmEtwHandle, v4, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    }
  }
  return (char)v2;
}
