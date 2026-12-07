/*
 * XREFs of ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 * Callers:
 *     DxgkPinFrameBufferForSave2CB
 *     DxgkPinFrameBufferForSaveCB
 * Callees:
 *     ?SysMmClosePhysicalObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 *     ?SysMmCreatePhysicalObjectForExistingMdl@@YAJPEAUSYSMM_ADAPTER@@PEAU_MDL@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmFreeAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAU_DXGK_ADL@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::PinFrameBufferForSave(
        DXGADAPTER *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        struct _MDL **a5,
        struct _DXGK_ADL **a6)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  char v8; // r13
  struct _DXGK_ADL *v9; // r12
  __int64 v10; // r15
  PMDL Mdl; // rax
  struct _MDL *v12; // r14
  int PhysicalObjectForExistingMdl; // eax
  struct _DXGK_ADL **v15; // rbx
  int v16; // eax
  struct _DXGK_ADL *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const wchar_t *v20; // r9
  struct SYSMM_ADAPTER_OBJECT *v21; // [rsp+58h] [rbp-70h] BYREF
  struct _DXGK_ADL *v22; // [rsp+60h] [rbp-68h] BYREF
  struct SYSMM_PHYSICAL_OBJECT *v23; // [rsp+68h] [rbp-60h] BYREF
  PVOID VirtualAddress[11]; // [rsp+70h] [rbp-58h] BYREF
  __int64 Length; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v27; // [rsp+E8h] [rbp+20h]

  v27 = a4;
  Length = a3;
  if ( a2 >= *((_DWORD *)this + 74) )
  {
    v6 = a2;
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 11480;
    v20 = L"PinFrameBufferForSave Invalid physical adapter index. Index=%u";
    goto LABEL_28;
  }
  if ( (a3 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(2LL, a3);
    WdLogGlobalForLineNumber = 11486;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PinFrameBufferForSave CommitSize (%I64u) is not a multiple of PAGE_SIZE",
      Length,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v6 = a2;
  v7 = *((_QWORD *)this + 388) + 352LL * a2;
  VirtualAddress[2] = (PVOID)v7;
  if ( *(_QWORD *)(v7 + 88) )
  {
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 11494;
    v20 = L"Frame buffer save area already pinned for PhysicalAdapterIndex %u. PinFrameBufferForSave cannot be called agai"
           "n without first calling Unpin.";
LABEL_28:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v8 = 0;
  v23 = 0LL;
  v21 = 0LL;
  VirtualAddress[0] = 0LL;
  v9 = 0LL;
  v22 = 0LL;
  LODWORD(v10) = MmMapViewInSystemSpace(*(PVOID *)(v7 + 64), VirtualAddress, (PSIZE_T)&Length);
  if ( (int)v10 < 0 )
  {
    v12 = 0LL;
    WdLogSingleEntry1(3LL, Length);
    WdLogGlobalForLineNumber = 11512;
  }
  else
  {
    Mdl = IoAllocateMdl(VirtualAddress[0], Length, 0, 0, 0LL);
    v12 = Mdl;
    VirtualAddress[1] = Mdl;
    if ( Mdl )
    {
      MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
      v8 = 1;
      PhysicalObjectForExistingMdl = SysMmCreatePhysicalObjectForExistingMdl(
                                       *((struct SYSMM_ADAPTER **)this + 28),
                                       (__int64)v12,
                                       (__int64)this,
                                       8,
                                       (unsigned int **)&v23,
                                       (unsigned int **)&v21);
      v10 = PhysicalObjectForExistingMdl;
      if ( PhysicalObjectForExistingMdl < 0 )
      {
        WdLogSingleEntry1(6LL, PhysicalObjectForExistingMdl);
        WdLogGlobalForLineNumber = 11555;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to add iommu memory tracker for frame buffer save area, Status=0x%.8x",
          v10,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        *(_QWORD *)(v7 + 72) = v12;
        if ( a5 )
        {
          *a5 = v12;
LABEL_9:
          *(_QWORD *)(v7 + 88) = v23;
          *(_QWORD *)(v7 + 96) = v21;
          return 0LL;
        }
        v15 = a6;
        if ( !a6 )
        {
          goto LABEL_9;
        }
        v16 = SysMmCreateAdl(v21, 0LL, Length, v27, &v22);
        LODWORD(v10) = v16;
        if ( v16 >= 0 )
        {
          v17 = v22;
          *(_QWORD *)(v7 + 80) = v22;
          *v15 = v17;
          goto LABEL_9;
        }
        WdLogSingleEntry1(3LL, v16);
        WdLogGlobalForLineNumber = 11575;
        v9 = v22;
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 11519;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for Mdl.",
        11519LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v10) = -1073741801;
    }
  }
  if ( v9 )
  {
    SysMmFreeAdl(v21, v9);
  }
  if ( v23 )
  {
    SysMmClosePhysicalObject(v21, v18, v19);
    SysMmUnreferencePhysicalObject(v23);
  }
  if ( v8 )
  {
    MmUnlockPages(v12);
  }
  if ( v12 )
  {
    IoFreeMdl(v12);
  }
  if ( VirtualAddress[0] )
  {
    MmUnmapViewInSystemSpace(VirtualAddress[0]);
  }
  *(_QWORD *)(v7 + 72) = 0LL;
  *(_QWORD *)(v7 + 80) = 0LL;
  return (unsigned int)v10;
}
