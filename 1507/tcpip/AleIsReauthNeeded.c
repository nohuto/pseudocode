/*
 * XREFs of AleIsReauthNeeded @ 0x1C01420E8
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C0141A64 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C0148BB0 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0148C8C (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  int CurrentAleLayerEpochUnsafe; // eax
  __int64 v12; // r8
  int v13; // r10d
  int v14; // r14d
  int v15; // ebx
  __int64 v16; // rax
  char result; // al
  bool v18; // [rsp+60h] [rbp+8h] BYREF

  CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, &v18);
  v13 = a1 + 272;
  v14 = CurrentAleLayerEpochUnsafe;
  v15 = v18;
  LOBYTE(v12) = (*(_BYTE *)(a1 + 296) & 1) != 0 && a2 != *(_DWORD *)(a1 + 300);
  if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
    && a2
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1 + 272, a2, v12) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
  }
  if ( (_BYTE)v12 )
    v15 |= 8u;
  if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    v15 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( a3 )
    v16 = *(_QWORD *)(a3 + 56);
  else
    v16 = *(_QWORD *)(a4 + 32);
  if ( !(unsigned __int8)AleEdgeIFsLookupCachedAction(v13, a1, *(_QWORD *)(v16 + 16), a3 != 0, v14, a7) )
    v15 |= a3 != 0 ? 2 : 4;
  if ( !v15 )
    return 0;
  result = 1;
  *a5 = v15;
  *a6 = v14;
  return result;
}
