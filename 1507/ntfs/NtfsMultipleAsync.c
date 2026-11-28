/*
 * XREFs of NtfsMultipleAsync @ 0x1C000B110
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 * Callees:
 *     NtfsPreProcessIo @ 0x1C001DC6C (NtfsPreProcessIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

int __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int i; // edi
  __int64 v11; // rcx
  _QWORD Parameter[6]; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a5 + 8) == a3 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v7 = (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsMasterIrpSyncCompletionRoutine;
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
      v7 = NtfsMasterIrpAsyncCompletionRoutine;
    }
    v8 = *(_QWORD *)(a1 + 168);
    v9 = *(_QWORD *)(a3 + 184);
    *(_QWORD *)(v9 - 16) = v7;
    *(_QWORD *)(v9 - 8) = v8;
    *(_BYTE *)(v9 - 69) = 0;
    *(_BYTE *)(v9 - 69) = 64;
    *(_BYTE *)(v9 - 69) = -64;
    *(_BYTE *)(v9 - 69) = -32;
  }
  else
  {
    LODWORD(v8) = NtfsPreProcessIo(a1, a3, a4);
  }
  for ( i = 0; i < a4; ++i )
  {
    v11 = *(_QWORD *)(a5 + 16LL * i + 8);
    Parameter[0] = a2;
    Parameter[1] = v11;
    LODWORD(v8) = KeExpandKernelStackAndCalloutEx(
                    NtfsStorageDriverCallout,
                    Parameter,
                    0x6000uLL,
                    0,
                    NtfsReserveStackStorage);
  }
  return v8;
}
