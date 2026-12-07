/*
 * XREFs of IPSecUnplumbHw
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeallocateOffloadSaDelete
 *     IPSecDeallocateOffloadSaParams
 *     IPSecTaskOffloadDeleteSa
 *     IPSecUninitOffloadParams
 *     WfpErrorToNtStatus
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

__int64 __fastcall IPSecUnplumbHw(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r10
  volatile signed __int32 *v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+28h] [rbp-10h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  WPP_TRACE_CONTROL_BLOCK *v12; // [rsp+48h] [rbp+10h] BYREF
  PVOID v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1[4];
  v13 = a1;
  v11 = v3;
  v4 = *(_QWORD *)(v3 + 16);
  LOBYTE(a3) = *(_BYTE *)(v3 + 32);
  v12 = (WPP_TRACE_CONTROL_BLOCK *)a1[2];
  v5 = IPSecTaskOffloadDeleteSa(v12, v4, a3, *(_DWORD *)(v4 + 80), *(_DWORD *)(v3 + 28));
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v10 = WfpErrorToNtStatus(v5);
      LODWORD(v9) = *(_DWORD *)(v4 + 56);
      WPP_SF_qDD(
        *(_QWORD *)(v6 + 24),
        0x12u,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_QWORD *)(v3 + 8),
        v9,
        v10);
    }
    if ( *(_DWORD *)(v3 + 28) == 4 )
    {
      _InterlockedIncrement(&dword_140232940);
    }
    else
    {
      _InterlockedIncrement(&dword_140232944);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 4u
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v9) = *(_DWORD *)(v4 + 56);
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *(_QWORD *)(v3 + 8),
      v9);
  }
  _InterlockedDecrement((_DWORD *)&xmmword_140232850 + 2);
  v7 = (volatile signed __int32 *)&unk_140232930;
  if ( *(_DWORD *)(v3 + 28) != 4 )
  {
    v7 = (volatile signed __int32 *)&unk_140232934;
  }
  _InterlockedDecrement(v7);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 84));
  IPSecUninitOffloadParams(v3);
  IPSecDeallocateOffloadSaParams((PVOID *)&v11);
  return IPSecDeallocateOffloadSaDelete(&v13, (PVOID *)&v12);
}
