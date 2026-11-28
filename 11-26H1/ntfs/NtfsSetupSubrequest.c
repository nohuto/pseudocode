/*
 * XREFs of NtfsSetupSubrequest @ 0x1400110C0
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x140010A60 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsAdvanceMdl @ 0x14004636C (NtfsAdvanceMdl.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // r13
  char v5; // bl
  __int16 v7; // bp
  ULONG v9; // r12d
  __int64 Irp; // rsi
  int v11; // ecx
  __int64 v12; // rbx
  char v13; // r9
  char v14; // r8
  bool v15; // zf
  __int64 v16; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct _MDL *Mdl; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // ecx
  int v26; // r8d
  void *v27; // rdx
  PVOID VirtualAddress; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v31; // [rsp+A0h] [rbp+28h]
  __int64 v32; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v34; // [rsp+B8h] [rbp+40h]
  __int64 v35; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v29 = va_arg(va1, _QWORD);
  v31 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_BYTE *)(a1 + 12) & 1;
  v7 = v34;
  v9 = Length;
  if ( *(_DWORD *)(a2 + 24) || (**(_DWORD **)(a1 + 208) & 0x4000) == 0 && ((_DWORD)v32 || (v34 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            *(_QWORD *)(v4 + 40),
            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 224LL) + 76LL) + 1));
    if ( Irp )
    {
      v18 = *(_QWORD *)(a2 + 8);
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 32) + *(unsigned int *)(v18 + 44);
      else
        v19 = *(_QWORD *)(a2 + 112);
      VirtualAddress = (PVOID)((unsigned int)v32 + v19);
      Mdl = IoAllocateMdl(VirtualAddress, v9, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, VirtualAddress, v9);
        --*(_BYTE *)(Irp + 67);
        *(_QWORD *)(Irp + 184) -= 72LL;
        v21 = *(_QWORD *)(Irp + 184);
        *(_BYTE *)v21 = *(_BYTE *)(a1 + 32);
        *(_DWORD *)(v21 + 8) = v9;
        *(_QWORD *)(v21 + 24) = v29;
        *(_DWORD *)(v21 + 20) = *(_DWORD *)(v4 + 20);
        v22 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 88LL);
        v23 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v23 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v23 - 8) = v22;
        *(_BYTE *)(v23 - 69) = -32;
        goto LABEL_7;
      }
      IoFreeIrp((PIRP)Irp);
    }
    if ( !v5 )
      return 0LL;
    **(_DWORD **)(a1 + 208) |= 0x4000u;
    if ( (v7 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v32 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v32);
LABEL_7:
  v11 = *(_DWORD *)(a3 + 200);
  v12 = *(_QWORD *)(Irp + 184);
  if ( v11 >= 0 )
    goto LABEL_8;
  if ( *(_DWORD *)(a3 + 256) != 128 )
    goto LABEL_8;
  v24 = *(_QWORD *)(a3 + 504);
  if ( !v24 || (v35 & 6) != 0 )
    goto LABEL_8;
  if ( (v11 & 0x6000000) != 0
    && ((v11 & 0x2000000) == 0 || *(_QWORD *)(a3 + 632) <= v29)
    && ((v11 & 0x4000000) == 0 || *(_QWORD *)(a3 + 632) > v29) )
  {
    goto LABEL_8;
  }
  if ( !qword_140099960 )
    goto LABEL_8;
  if ( (int)qword_140099960(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 364LL),
              v24,
              Irp) < 0 )
  {
    if ( Irp != a2 )
      IoFreeIrp((PIRP)Irp);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 32) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
    {
      v27 = &EFS_OFFLOADING_WRITE_FILE;
      goto LABEL_38;
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
  {
    v27 = &EFS_OFFLOADING_READ_FILE;
LABEL_38:
    McTemplateK0ixqzr2_EtwWriteTransfer(
      v25,
      (_DWORD)v27,
      v26,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 440LL),
      *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
  }
LABEL_8:
  v13 = *(_BYTE *)(a1 + 32);
  v14 = v7 | 4;
  v15 = (*(_DWORD *)(a1 + 12) & 0x1000008) == 0;
  *(_BYTE *)(v12 - 72) = v13;
  if ( v15 )
    v14 = v7;
  *(_DWORD *)(v12 - 64) = v9;
  *(_BYTE *)(v12 - 70) = v14;
  if ( (**(_DWORD **)(a1 + 208) & 0x1000) != 0 )
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL) + 40LL) + v31;
  else
    v16 = v31;
  *(_QWORD *)(v12 - 48) = v16;
  *(_DWORD *)(v12 - 52) = *(_DWORD *)(v4 + 20);
  if ( v13 == 3 && (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v12 - 70) = v14 | 1;
    *(_DWORD *)(v12 - 56) = *(unsigned __int8 *)(a1 + 460) | 0x52434E00;
  }
  return Irp;
}
