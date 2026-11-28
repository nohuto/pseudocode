/*
 * XREFs of NtfsDecryptBuffers @ 0x1C00350E0
 * Callers:
 *     NtfsFinishBuffers @ 0x1C00122B4 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0014AC4 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C00370A8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003711C (NtfsReservedUnmapBuffer.c)
 *     Template_ixqzr2 @ 0x1C0037768 (Template_ixqzr2.c)
 */

__int64 __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // r12
  char v8; // r14
  PVOID v9; // r15
  unsigned int i; // esi
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r10
  unsigned int v15; // r11d
  __int64 result; // rax
  int v17; // r8d
  unsigned int v18; // [rsp+44h] [rbp-C4h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h] BYREF
  int v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h]

  v6 = a2;
  v19 = a2;
  v7 = a3[22];
  v8 = 0;
  v23 = 0LL;
  v24 = 64;
  v25 = 0LL;
  v26 = 0x2000LL;
  v9 = *(PVOID *)(a6 + 32);
  if ( !v9 )
  {
    v9 = NtfsMapUserBufferNoRaise(a2, 16);
    v6 = v19;
  }
  for ( i = 0; i < a5; ++i )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * i + 4);
    while ( v11 )
    {
      v12 = *(_QWORD *)(a6 + 80);
      if ( v9 )
      {
        v14 = (__int64)v9 + *(unsigned int *)(v12 + 16LL * i);
        v15 = v11;
      }
      else
      {
        v13 = v11;
        if ( v11 > 0x1000 )
          v13 = 4096;
        v14 = NtfsReservedMapBuffer(
                v7 + 5432,
                *(_QWORD *)(v6 + 8),
                &v23,
                *(_DWORD *)(v12 + 16LL * i) + *(_DWORD *)(v12 + 16LL * i + 4) - v11,
                v13);
        v8 = 1;
        v15 = v11;
        if ( v11 > 0x1000 )
          v15 = 4096;
      }
      v18 = v15;
      v22 = a4
          + *(unsigned int *)(*(_QWORD *)(a6 + 80) + 16LL * i + 4)
          + (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * i) - **(_DWORD **)(a6 + 80))
          - v11;
      ((void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD))qword_1C0070FF0)(v14, &v22, v15, a3[61]);
      if ( v8 )
      {
        NtfsReservedUnmapBuffer(v7 + 5432, &v23);
        v8 = 0;
      }
      v11 -= v18;
      v6 = v19;
    }
  }
  LOBYTE(a2) = 1;
  result = KeFlushIoBuffers(*(_QWORD *)(v6 + 8), a2, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    return Template_ixqzr2(
             *(_QWORD *)(a3[21] + 8LL),
             (unsigned int)&EFS_LEGACY_READ_FILE,
             v17,
             *(_QWORD *)(v7 + 424),
             *(_QWORD *)(a3[21] + 8LL));
  return result;
}
