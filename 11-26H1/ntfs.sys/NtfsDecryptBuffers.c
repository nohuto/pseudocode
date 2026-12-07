/*
 * XREFs of NtfsDecryptBuffers
 * Callers:
 *     NtfsFinishBuffers
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsMapUserBufferNoRaise
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 */

void __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v6; // r11
  __int64 v7; // r14
  char v8; // r10
  char *v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  ULONG v14; // edx
  char *v15; // r9
  unsigned int v16; // r14d
  signed __int64 v17; // rax
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  signed __int64 v21; // r10
  signed __int64 v22; // r10
  signed __int64 v23; // r11
  __int64 v24; // r8
  char v25; // [rsp+40h] [rbp-D8h]
  __int64 v27; // [rsp+58h] [rbp-C0h]
  signed __int64 v28; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  __int64 v31; // [rsp+78h] [rbp-A0h]
  _MDL *v32; // [rsp+80h] [rbp-98h]
  _MDL v33; // [rsp+90h] [rbp-88h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-58h]

  v29 = a4;
  v6 = a3;
  v7 = a2;
  v30 = a2;
  v27 = *(_QWORD *)(a3 + 192);
  v31 = v27;
  memset(&v33.MdlFlags + 1, 0, 28);
  v34 = 0LL;
  v32 = &v33;
  v8 = 0;
  v25 = 0;
  v33.Next = 0LL;
  *(_DWORD *)&v33.Size = 64;
  *(_QWORD *)&v33.ByteCount = 0x2000LL;
  v9 = *(char **)(a6 + 32);
  if ( !v9 )
  {
    v9 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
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
        v15 = &v9[*(unsigned int *)(v11 + v13)];
        v16 = v12;
      }
      else
      {
        v14 = v12;
        if ( v12 > 0x1000 )
        {
          v14 = 4096;
        }
        v15 = (char *)NtfsReservedMapBuffer(
                        v27 + 5384,
                        *(_MDL **)(v7 + 8),
                        &v33,
                        *(_DWORD *)(v11 + v13) + *(_DWORD *)(v11 + v13 + 4) - v12,
                        v14);
        v8 = 1;
        v25 = 1;
        v16 = v12;
        if ( v12 > 0x1000 )
        {
          v16 = 4096;
        }
        v6 = a3;
      }
      v17 = *(unsigned int *)(*(_QWORD *)(a6 + 80) + 16LL * v10 + 4)
          + (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * v10) - **(_DWORD **)(a6 + 80))
          - v12
          + v29;
      v28 = v17;
      v18 = v16;
      v19 = 0;
      v20 = *(_DWORD *)(v6 + 200);
      if ( (v20 & 0x2000000) == 0 )
      {
        break;
      }
      v21 = *(_QWORD *)(v6 + 632);
      if ( v17 < v21 )
      {
        if ( v17 + v16 > v21 )
        {
          v18 = (unsigned int)(v21 - v17);
        }
        goto LABEL_23;
      }
LABEL_27:
      v8 = v25;
LABEL_28:
      if ( v8 )
      {
        NtfsReservedUnmapBuffer(v27 + 5384, (__int64)&v33);
        v8 = 0;
        v25 = 0;
        v6 = a3;
      }
      v12 -= v16;
      v7 = v30;
    }
    if ( (v20 & 0x4000000) != 0 )
    {
      v22 = *(_QWORD *)(v6 + 632);
      v23 = v17 + v16;
      if ( v23 <= v22 )
      {
LABEL_26:
        v6 = a3;
        goto LABEL_27;
      }
      if ( v17 < v22 )
      {
        v19 = v22 - v17;
        v28 = v22;
        v18 = (unsigned int)(v23 - v22);
      }
      v6 = a3;
LABEL_23:
      v8 = v25;
    }
    if ( !(_DWORD)v18 )
    {
      goto LABEL_28;
    }
    ((void (__fastcall *)(char *, signed __int64 *, __int64, _QWORD))qword_140099940)(
      &v15[v19],
      &v28,
      v18,
      *(_QWORD *)(v6 + 504));
    goto LABEL_26;
  }
  KeFlushIoBuffers(*(PMDL *)(v7 + 8), 1u, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
  {
    McTemplateK0ixqzr2_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      &EFS_LEGACY_READ_FILE,
      v24,
      *(_QWORD *)(v27 + 440),
      *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
  }
}
