/*
 * XREFs of ?Connect@DXGDOORBELL@@QEAAJXZ
 * Callers:
 *     ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 * Callees:
 *     ?DdiConnectDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CONNECTDOORBELL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDOORBELL::Connect(DXGDOORBELL *this, __int64 a2, __int64 a3)
{
  PHYSICAL_ADDRESS v4; // rdx
  bool v5; // zf
  int v6; // eax
  __int64 v7; // rdi
  __int64 v9; // r9
  char v10; // r14
  PVOID ContiguousNodeMemory; // rax
  PVOID v12; // rax
  PMDL Mdl; // rax
  _MDL *v14; // r15
  char v15; // r13
  void *v16; // rcx
  NTSTATUS v17; // eax
  const wchar_t *v18; // r9
  PMDL v19; // rax
  NTSTATUS v20; // eax
  void *v21; // rcx
  void *v22; // rcx
  __int128 v23; // [rsp+50h] [rbp-19h] BYREF
  __int128 v24; // [rsp+60h] [rbp-9h]
  __int64 v25; // [rsp+70h] [rbp+7h]
  ULONG_PTR NumberOfBytes; // [rsp+D0h] [rbp+67h] BYREF

  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( *((_BYTE *)this + 171) )
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                             0x1000uLL,
                             0LL,
                             (PHYSICAL_ADDRESS)-1LL,
                             0LL,
                             0x404u,
                             0x80000000);
    *((_QWORD *)this + 19) = ContiguousNodeMemory;
    if ( ContiguousNodeMemory )
    {
      *((PHYSICAL_ADDRESS *)this + 3) = MmGetPhysicalAddress(ContiguousNodeMemory);
      if ( !*((_QWORD *)this + 7) )
      {
LABEL_14:
        v10 = 1;
        LODWORD(v25) = 1;
LABEL_15:
        Mdl = IoAllocateMdl(0LL, 0x1000u, 0, 0, 0LL);
        v14 = Mdl;
        if ( !Mdl )
        {
          LODWORD(v7) = -1073741801;
          WdLogSingleEntry2(2LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 3967;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGDOORBELL 0x%I64x: Failed to allocate memory for Mdl, returning 0x%I64x",
            (__int64)this,
            -1073741801LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v7;
        }
        Mdl->MdlFlags |= 2u;
        Mdl[1].Next = (_MDL *)(*((__int64 *)this + 3) >> 12);
        v15 = 0;
        v16 = (void *)*((_QWORD *)this + 4);
        NumberOfBytes = 4096LL;
        v17 = MmRotatePhysicalView(v16, &NumberOfBytes, Mdl, MmToFrameBufferNoCopy, 0LL, 0LL);
        v7 = v17;
        if ( v17 < 0 )
        {
          v10 = 0;
          WdLogSingleEntry2(2LL, (__int64)this, v17);
          v18 = L"DXGDOORBELL 0x%I64x: MmRotatePhysicalView failed with Status 0x%I64x";
          WdLogGlobalForLineNumber = 3983;
LABEL_19:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, (__int64)this, v7, 0LL, 0LL, 0LL);
          goto LABEL_27;
        }
        if ( *((_QWORD *)this + 7) )
        {
          NumberOfBytes = 4096LL;
          v19 = IoAllocateMdl(0LL, 0x1000u, 0, 0, 0LL);
          v14 = v19;
          if ( !v19 )
          {
            LODWORD(v7) = -1073741801;
            WdLogSingleEntry2(2LL, (__int64)this, -1073741801LL);
            WdLogGlobalForLineNumber = 3996;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DXGDOORBELL 0x%I64x: Failed to allocate memory for secondary Mdl, returning 0x%I64x",
              (__int64)this,
              -1073741801LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_29;
          }
          v19->MdlFlags |= 2u;
          v19[1].Next = (_MDL *)(*((__int64 *)this + 6) >> 12);
          v20 = MmRotatePhysicalView(*((PVOID *)this + 7), &NumberOfBytes, v19, MmToFrameBufferNoCopy, 0LL, 0LL);
          v7 = v20;
          if ( v20 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)this, v20);
            v18 = L"DXGDOORBELL 0x%I64x: MmRotatePhysicalView failed for secondary CPUVA with Status 0x%I64x";
            WdLogGlobalForLineNumber = 4012;
            goto LABEL_19;
          }
          v15 = 1;
        }
        **((_QWORD **)this + 17) = (_DWORD)v25 == 1;
LABEL_27:
        IoFreeMdl(v14);
        if ( (int)v7 >= 0 )
        {
          return (unsigned int)v7;
        }
        if ( !v10 )
        {
LABEL_31:
          if ( v15 )
          {
            v22 = (void *)*((_QWORD *)this + 7);
            NumberOfBytes = 4096LL;
            if ( MmRotatePhysicalView(v22, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL) < 0 )
            {
              WdLogSingleEntry5(0LL, 275LL, 33LL, 0LL, 0LL, 0LL);
              WdLogGlobalForLineNumber = 4065;
            }
          }
          return (unsigned int)v7;
        }
LABEL_29:
        v21 = (void *)*((_QWORD *)this + 4);
        NumberOfBytes = 4096LL;
        if ( MmRotatePhysicalView(v21, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL) < 0 )
        {
          WdLogSingleEntry5(0LL, 275LL, 33LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 4046;
        }
        goto LABEL_31;
      }
      v12 = MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 0x404u, 0x80000000);
      *((_QWORD *)this + 20) = v12;
      if ( v12 )
      {
        *((PHYSICAL_ADDRESS *)this + 6) = MmGetPhysicalAddress(v12);
        goto LABEL_14;
      }
    }
    return -1073741801LL;
  }
  v4 = *(PHYSICAL_ADDRESS *)this;
  v5 = *((_QWORD *)this + 7) == 0LL;
  *(_QWORD *)&v23 = *(_QWORD *)(*(_QWORD *)this + 32LL);
  DWORD2(v23) = !v5;
  v6 = ADAPTER_RENDER::DdiConnectDoorbell(
         *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v4.QuadPart + 16) + 16LL) + 16LL),
         (struct _DXGKARG_CONNECTDOORBELL *)&v23,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v6);
    WdLogGlobalForLineNumber = 3888;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGDOORBELL 0x%I64x: DdiConnectDoorbell failed with status 0x%I64x",
      (__int64)this,
      v7,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v7;
  }
  v9 = *((_QWORD *)&v24 + 1);
  if ( (_QWORD)v24 )
  {
    v10 = 1;
    if ( (BYTE8(v23) & 1) == 0 || *((_QWORD *)&v24 + 1) )
    {
      *((_QWORD *)this + 3) = v24;
      *((_QWORD *)this + 6) = v9;
      goto LABEL_15;
    }
  }
  WdLogSingleEntry3(2LL, (__int64)this, v24, *((__int64 *)&v24 + 1));
  WdLogGlobalForLineNumber = 3900;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DXGDOORBELL 0x%I64x: DdiConnectDoorbell returns invalid parameters. DoorbellPhysical Address:0x%I64x, SecondaryDoorb"
     "ellPhysical Address:0x%I64x",
    (__int64)this,
    v24,
    *((__int64 *)&v24 + 1),
    0LL,
    0LL);
  return 3221225485LL;
}
