/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x140013B50
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsBuildZeroMdl @ 0x140032594 (NtfsBuildZeroMdl.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, char a6)
{
  _DWORD *v6; // r14
  char v8; // r12
  _DWORD *v9; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v14; // r15
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v6 = a5;
  v8 = a6;
  v9 = (_DWORD *)(a4 + 40);
  v19 = 0LL;
  v11 = *(unsigned int *)(a4 + 40);
  v12 = a2;
  if ( *a5 <= (unsigned int)v11 )
  {
    if ( a6 == (*(_QWORD *)(a4 + 32) == 0LL) )
      goto LABEL_8;
    v14 = (_DWORD *)(a4 + 40);
  }
  else
  {
    v14 = v9;
  }
  if ( *(_QWORD *)(a4 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) = v11;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 192), *(_QWORD *)(a3 + 8), *(void **)(a4 + 32));
    v12 = a2;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 56);
    *(_QWORD *)(a4 + 48) = 0LL;
    *(_QWORD *)(a4 + 32) = 0LL;
  }
  *v9 = *v6;
  if ( v8 )
  {
    v17 = NtfsBuildZeroMdl(a4 + 32, (unsigned int)*v6, v11, v12);
    v15 = v17;
    if ( !v17 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC0E5Du);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 790109LL);
    }
    *v14 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    LOWORD(v11) = 2 - ((*(_DWORD *)(v12 + 512) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, a2, v11, 516LL, v14, &v19, a4 + 32);
    v15 = v19;
  }
  v9 = v14;
  *(_QWORD *)(a4 + 48) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a3 + 8) = v15;
  *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 32);
LABEL_8:
  result = (unsigned int)*v9;
  *v6 = result;
  return result;
}
