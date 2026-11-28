/*
 * XREFs of NtfsReadMftExceptionFilter @ 0x140033320
 * Callers:
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsReadMftExceptionFilter(__int64 a1, NTSTATUS **a2, __int64 a3, __int64 a4, char a5, char a6)
{
  unsigned int v10; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx

  v10 = **a2;
  if ( NtfsStatusDebugFlags
    && v10
    && v10 != 294
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741608
    && v10 != -1073741802
    && v10 != -1073741807
    && v10 + 2147483643 > 1
    && v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x170785u);
  }
  if ( !a5 || !FsRtlIsNtstatusExpected(**a2) || !a6 && !a3 )
    return 0LL;
  v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(v12 + 56);
  v14 = 16LL << *(_BYTE *)(v12 + 492);
  if ( *(_QWORD *)(v13 + 32) < v14 )
    v14 = *(_QWORD *)(v13 + 32);
  if ( a4 >= v14 )
    return 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  return 1LL;
}
