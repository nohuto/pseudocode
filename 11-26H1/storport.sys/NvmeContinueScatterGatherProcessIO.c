/*
 * XREFs of NvmeContinueScatterGatherProcessIO
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSubmitIoToSQ
 */

void __fastcall NvmeContinueScatterGatherProcessIO(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v6; // r13
  _IRP *v7; // rbp
  __int64 v8; // r14
  unsigned __int16 *v9; // rdi
  __int64 v10; // rbx
  char v11; // r13
  int v12; // edi
  __int64 v13; // rax
  BOOLEAN v14; // r13
  __int64 v15; // rdx
  __int64 v16; // r11
  int v17; // r10d
  void *NVMePrpListBufferEntry; // r9
  _MDL *MdlAddress; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned __int16 *v22; // rax
  __int64 QuadPart; // rbx
  int v24; // edi
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  unsigned __int8 v28; // bl
  KIRQL v29; // r13
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // [rsp+28h] [rbp-A0h]
  int v33; // [rsp+60h] [rbp-68h]
  __int64 v34; // [rsp+68h] [rbp-60h]
  __int64 v35; // [rsp+70h] [rbp-58h]
  __int64 v36; // [rsp+78h] [rbp-50h]
  __int64 v37; // [rsp+80h] [rbp-48h]
  bool v38; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+E0h] [rbp+18h]
  int v40; // [rsp+E8h] [rbp+20h]

  v39 = a3;
  v4 = *(_QWORD *)(a4 + 32);
  v6 = *(_BYTE *)(a4 + 126);
  v7 = *(_IRP **)(a4 + 40);
  v8 = *(unsigned int *)(a4 + 120);
  v9 = *(unsigned __int16 **)(a4 + 64);
  v10 = *(_QWORD *)(a4 + 72);
  v37 = *(_QWORD *)(a1 + 64);
  v35 = *(_QWORD *)(v4 + 16);
  v38 = 0;
  *(_QWORD *)(a4 + 24) = a3;
  if ( (v6 & 2) == 0 )
  {
    v13 = *(_QWORD *)(a4 + 96);
    v14 = v6 & 1;
    v15 = *(unsigned int *)(a4 + 116);
    v16 = *(_QWORD *)(a4 + 104);
    v17 = *(_DWORD *)(a4 + 112);
    NVMePrpListBufferEntry = 0LL;
    v36 = v13;
    MdlAddress = v7->MdlAddress;
    v40 = v17;
    v34 = v16;
    v33 = v15;
    if ( ((((LODWORD(MdlAddress->StartVa) + MdlAddress->ByteOffset) & 0xFFF) + v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
    {
      NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v4 + 16), v8, a3, 0LL);
      if ( !NVMePrpListBufferEntry )
      {
        NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v4 + 16), v8, v20, 0LL);
        if ( !NVMePrpListBufferEntry )
        {
          NvmeNamespaceQueueIo(v4, v7, v8);
          v12 = -2147483631;
LABEL_13:
          v11 = 0;
          goto LABEL_14;
        }
      }
      v16 = v34;
      LOWORD(v17) = v40;
      LODWORD(v15) = v33;
    }
    if ( !v9 )
    {
      v21 = *(_QWORD *)(v4 + 16);
      if ( (*(_BYTE *)(v21 + 136) & 2) != 0 )
      {
        v10 = *(_QWORD *)(v21 + 728) + 192 * v8;
      }
      else
      {
        v10 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v21 + 872) + 2 * v8) + *(_QWORD *)(v21 + 728) - 192LL;
        LODWORD(v15) = v33;
      }
    }
    LOBYTE(v32) = 0;
    v12 = NvmeSubmitIoToSQ(v4, v7, v10, (__int64)NVMePrpListBufferEntry, v8, v32, v15, v36, v16, v17, v14, v9);
    goto LABEL_13;
  }
  v11 = 1;
  v12 = NvmeSendSplitIo(*(_QWORD *)(a4 + 88), v8, v10, v9, &v38, 0LL, 0LL, 0LL, 1);
LABEL_14:
  if ( v12 != 259 )
  {
    v22 = *(unsigned __int16 **)(a4 + 64);
    if ( v22 )
    {
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*(_QWORD *)(a4 + 72) + 64LL),
        (PSLIST_ENTRY)(*(_QWORD *)(*(_QWORD *)(a4 + 72) + 32LL) + ((unsigned __int64)*v22 << 7)));
    }
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147483631 )
    {
      if ( v11 )
      {
        if ( v38 )
        {
          QuadPart = v7->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
          v24 = *(_DWORD *)(QuadPart + 112);
          FreeAllSglAndContextInChainedSplitIoContext(v35, QuadPart);
          FreeNVMeChainedIoSplitContext(v35, v8, QuadPart, (__int64)v7);
          v7->IoStatus.Information = 0LL;
          v7->IoStatus.Status = v24;
          IofCompleteRequest(v7, 0);
          v25 = *(_QWORD *)(v4 + 128);
          if ( !*(_BYTE *)v25
            && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v25 + 24) + 8 * v8), 0xFFFFFFFF) == 1 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 128LL);
            if ( NvmeNamespaceCheckAndAcquirePoFx(v4) )
            {
              PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v4 + 128) + 8LL), 0, 2u);
              NvmeNamespaceReleasePoFx(v4);
            }
            v27 = *(_QWORD *)(v26 + 160);
            if ( *(_BYTE *)v27 == 1 )
            {
LABEL_34:
              PoFxIdleComponent(**(POHANDLE **)(v27 + 8), 0, 2u);
            }
          }
        }
      }
      else
      {
        v28 = *(_BYTE *)(a4 + 126) & 1;
        v29 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v37 + 1160) + 8LL) + 96LL))(
          *(_QWORD *)(v37 + 1160),
          v39,
          v28 ^ 1u);
        if ( v29 < 2u )
        {
          KeLowerIrql(v29);
        }
        FreeNVMeSGLBufferContext(v35, a4, 1);
        v7->IoStatus.Information = 0LL;
        v7->IoStatus.Status = v12;
        IofCompleteRequest(v7, 0);
        v30 = *(_QWORD *)(v4 + 128);
        if ( !*(_BYTE *)v30
          && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v30 + 24) + 8 * v8), 0xFFFFFFFF) == 1 )
        {
          v31 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v4) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v4 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v4);
          }
          v27 = *(_QWORD *)(v31 + 160);
          if ( *(_BYTE *)v27 == 1 )
          {
            goto LABEL_34;
          }
        }
      }
    }
  }
}
