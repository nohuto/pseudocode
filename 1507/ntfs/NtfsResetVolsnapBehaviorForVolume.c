/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C0183918
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v6; // r8d
  __int64 v7; // rdi
  __int64 v8; // rdx
  char v9; // r14
  __int64 v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v14[6]; // [rsp+58h] [rbp-30h] BYREF
  NTSTATUS v15; // [rsp+A0h] [rbp+18h]
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v15 = 0;
  if ( (dword_1C0070F70 & 0x8000) != 0 )
  {
    v5 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1213210);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 1213211;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v6);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
      (__int64)&v16,
      v14,
      (__int64)v13,
      (__int64)&v12,
      1);
    if ( v12 && (*(_WORD *)(v12 + 104) & 0x200) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), 1);
      v7 = v16;
      if ( (*(_DWORD *)(v16 + 4) & 1) != 0 && (v8 = *(_QWORD *)(v16 + 72)) != 0 )
      {
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, v8);
        *(_DWORD *)(v7 + 4) |= 0x80u;
        *(_DWORD *)(v7 + 5572) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v11) = *(_DWORD *)(v7 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
            v7,
            v11);
        }
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1213259);
        v15 = -1073741202;
        v9 = 0;
        v7 = v16;
      }
      if ( v9 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 72) + 168LL));
      NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v7);
      if ( (_BYTE)NtfsStatusDebugFlags && v15 )
        NtfsStatusTraceAndDebugInternal(a1, v15, 1213273);
      v5 = v15;
      LOBYTE(v4) = v15 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v15, 1u, v4);
    }
    else
    {
      v5 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1213228);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v6 = 1213229;
        goto LABEL_28;
      }
    }
  }
  return v5;
}
