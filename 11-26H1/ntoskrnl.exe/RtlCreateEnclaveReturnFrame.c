/*
 * XREFs of RtlCreateEnclaveReturnFrame
 * Callers:
 *     PsCallEnclave
 * Callees:
 *     ProbeForWrite
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall RtlCreateEnclaveReturnFrame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned __int64 v17; // rax

  if ( *(_WORD *)(a1 + 368) != 51 || *(_QWORD *)(a1 + 360) != a3 )
  {
    v15 = *(_QWORD *)(a1 + 384);
    ProbeForWrite((volatile void *)(v15 - 80), 8uLL, 4u);
    RtlWriteULong64ToUser((_QWORD *)(v15 - 40), *(_QWORD *)(a1 + 80));
    RtlWriteULong64ToUser((_QWORD *)(v15 - 24), *(_QWORD *)(a1 + 360));
    RtlWriteULong64ToUser((_QWORD *)(v15 - 16), *(_QWORD *)(a1 + 344));
    *(_QWORD *)(a1 + 384) = v15 - 80;
    if ( a10 )
    {
      _R8 = *(_QWORD *)(a1 + 360);
      v17 = __readmsr(0x6A7u);
      if ( KiUserCetPl3SspCanonicalizeMask )
      {
        v17 &= KiUserCetPl3SspCanonicalizeMask;
      }
      _RDX = v17 - 8;
      __asm { wrussq  qword ptr [rdx], r8 }
      __writemsr(0x6A7u, v17 - 8);
    }
  }
  if ( a7 )
  {
    v14 = *(_QWORD *)(a1 + 384);
    RtlWriteULong64ToUser((_QWORD *)(v14 + 64), a8);
    RtlWriteULong64ToUser((_QWORD *)(v14 + 72), a7);
  }
  *(_QWORD *)(a1 + 56) = a4;
  *(_QWORD *)(a1 + 64) = a5;
  *(_QWORD *)(a1 + 72) = a6;
  *(_QWORD *)(a1 + 80) = a9;
  *(_QWORD *)(a1 + 360) = a2;
  *(_WORD *)(a1 + 368) = 51;
  return 0LL;
}
