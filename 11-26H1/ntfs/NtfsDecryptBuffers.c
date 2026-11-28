/*
 * XREFs of NtfsDecryptBuffers @ 0x14002F9D0
 * Callers:
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v6; // r11
  __int64 v7; // r14
  char v8; // r10
  PVOID v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // r9
  unsigned int v16; // r14d
  signed __int64 v17; // rax
  __int64 v18; // r8
  int v19; // ecx
  signed __int64 v20; // r10
  signed __int64 v21; // r10
  signed __int64 v22; // r11
  NTSTATUS result; // eax
  __int64 v24; // r8
  char v25; // [rsp+40h] [rbp-D8h]
  __int64 v27; // [rsp+58h] [rbp-C0h]
  signed __int64 v28; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  __int64 v31; // [rsp+78h] [rbp-A0h]
  __int64 *v32; // [rsp+80h] [rbp-98h]
  __int64 v33; // [rsp+90h] [rbp-88h] BYREF
  int v34; // [rsp+98h] [rbp-80h]
  __int64 v35; // [rsp+9Ch] [rbp-7Ch]
  __int64 v36; // [rsp+A4h] [rbp-74h]
  int v37; // [rsp+ACh] [rbp-6Ch]
  __int64 v38; // [rsp+B0h] [rbp-68h]
  __int64 v39; // [rsp+B8h] [rbp-60h]
  __int128 v40; // [rsp+C0h] [rbp-58h]

  v29 = a4;
  v6 = a3;
  v7 = a2;
  v30 = a2;
  v27 = *(_QWORD *)(a3 + 192);
  v31 = v27;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v40 = 0LL;
  v32 = &v33;
  v8 = 0;
  v25 = 0;
  v33 = 0LL;
  v34 = 64;
  v38 = 0LL;
  v39 = 0x2000LL;
  v9 = *(PVOID *)(a6 + 32);
  if ( !v9 )
  {
    v9 = NtfsMapUserBufferNoRaise(a2, 16);
    v8 = 0;
    v6 = a3;
  }
  v10 = 0;
LABEL_4:
  if ( v10 < a5 )
  {
    v11 = 16LL * v10;
    v12 = *(_DWORD *)(v11 + *(_QWORD *)(a6 + 80) + 4);
    while ( 1 )
    {
      if ( !v12 )
      {
        ++v10;
        goto LABEL_4;
      }
      v13 = *(_QWORD *)(a6 + 80);
      if ( v9 )
      {
        v15 = (__int64)v9 + *(unsigned int *)(v11 + v13);
        v16 = v12;
      }
      else
      {
        v14 = v12;
        if ( v12 > 0x1000 )
          v14 = 4096;
        v15 = NtfsReservedMapBuffer(
                v27 + 5384,
                *(_QWORD *)(v7 + 8),
                &v33,
                *(_DWORD *)(v11 + v13) + *(_DWORD *)(v11 + v13 + 4) - v12,
                v14);
        v8 = 1;
        v25 = 1;
        v16 = v12;
        if ( v12 > 0x1000 )
          v16 = 4096;
        v6 = a3;
      }
      v17 = *(unsigned int *)(*(_QWORD *)(a6 + 80) + 16LL * v10 + 4)
          + (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * v10) - **(_DWORD **)(a6 + 80))
          - v12
          + v29;
      v28 = v17;
      v18 = v16;
      a2 = 0LL;
      v19 = *(_DWORD *)(v6 + 200);
      if ( (v19 & 0x2000000) == 0 )
        break;
      v20 = *(_QWORD *)(v6 + 632);
      if ( v17 < v20 )
      {
        if ( v17 + v16 > v20 )
          v18 = (unsigned int)(v20 - v17);
        goto LABEL_23;
      }
LABEL_27:
      v8 = v25;
LABEL_28:
      if ( v8 )
      {
        NtfsReservedUnmapBuffer(v27 + 5384, &v33);
        v8 = 0;
        v25 = 0;
        v6 = a3;
      }
      v12 -= v16;
      v7 = v30;
    }
    if ( (v19 & 0x4000000) != 0 )
    {
      v21 = *(_QWORD *)(v6 + 632);
      v22 = v17 + v16;
      if ( v22 <= v21 )
      {
LABEL_26:
        v6 = a3;
        goto LABEL_27;
      }
      if ( v17 < v21 )
      {
        a2 = (unsigned int)(v21 - v17);
        v28 = v21;
        v18 = (unsigned int)(v22 - v21);
      }
      v6 = a3;
LABEL_23:
      v8 = v25;
    }
    if ( !(_DWORD)v18 )
      goto LABEL_28;
    ((void (__fastcall *)(__int64, signed __int64 *, __int64, _QWORD))qword_140099940)(
      v15 + (unsigned int)a2,
      &v28,
      v18,
      *(_QWORD *)(v6 + 504));
    goto LABEL_26;
  }
  LOBYTE(a2) = 1;
  result = KeFlushIoBuffers(*(_QWORD *)(v7 + 8), a2, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
    return McTemplateK0ixqzr2_EtwWriteTransfer(
             *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
             &EFS_LEGACY_READ_FILE,
             v24,
             *(_QWORD *)(v27 + 440),
             *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
  return result;
}
