/*
 * XREFs of ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 * Callers:
 *     ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 * Callees:
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKKK@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_RECYCLE_BLOCK::Allocate(__int64 a1, ULONG_PTR a2, char a3, unsigned int a4)
{
  int *v5; // r8
  int v7; // r15d
  int v8; // ebp
  int v11; // ecx
  char v12; // r14
  char v13; // dl
  int v14; // esi
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  ULONG_PTR v19; // r8
  int v20; // ecx
  int v21; // esi
  PVOID *v22; // r14
  __int64 CurrentPartitionHandle; // rax
  int Section; // eax
  const wchar_t *v25; // r9
  NTSTATUS inserted; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // ecx
  NTSTATUS v30; // eax
  ULONG_PTR v31; // rax
  unsigned int v32; // esi
  int v33; // eax
  unsigned int *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  PVOID *NewObject; // [rsp+20h] [rbp-68h]
  PVOID *NewObjecta; // [rsp+20h] [rbp-68h]
  PHANDLE Handle; // [rsp+28h] [rbp-60h]
  unsigned __int64 *v41; // [rsp+30h] [rbp-58h]
  void **v42; // [rsp+38h] [rbp-50h]
  ULONG_PTR v43; // [rsp+90h] [rbp+8h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp+10h] BYREF

  ViewSize = a2;
  v5 = *(int **)(a1 + 32);
  v7 = a3 & 4;
  v8 = a3 & 2;
  v11 = *v5;
  v12 = *((_BYTE *)v5 + 16);
  v13 = *((_BYTE *)v5 + 17);
  if ( *v5 == 9 || v11 == 10 )
  {
    *(_DWORD *)(a1 + 144) = 0x800000;
    v32 = 1028;
    if ( *v5 == 10 )
    {
      v32 = 4;
    }
    v33 = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
            *(VIDMM_PROCESS **)(*((_QWORD *)v5 + 1) + 8LL),
            0LL,
            a2,
            0x800000,
            v32,
            (void **)(a1 + 128),
            (unsigned __int64 *)(a1 + 136),
            (void **)(a1 + 40));
    v16 = v33;
    if ( v33 < 0 )
    {
      _InterlockedIncrement(&dword_14008C7B8);
      WdLogSingleEntry1(6LL, v33);
      WdLogGlobalForLineNumber = 7328;
      goto LABEL_43;
    }
    v19 = ViewSize;
    v31 = ViewSize + *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 148) |= 1u;
    goto LABEL_47;
  }
  if ( (unsigned int)(v11 - 3) <= 3 )
  {
    v43 = a2;
    v21 = a4 | (((v11 - 4) & 0xFFFFFFFD) != 0 ? 1208221696 : 134479872);
    if ( v12 && !v8 )
    {
      v21 |= 0x80000u;
    }
    v22 = (PVOID *)(a1 + 56);
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
    LODWORD(Handle) = v21;
    LODWORD(NewObject) = 4;
    Section = MmCreateSection(
                a1 + 56,
                0LL,
                0LL,
                (__int64)&v43,
                (__int64)NewObject,
                (__int64)Handle,
                CurrentPartitionHandle,
                0LL);
    v16 = Section;
    if ( Section < 0 )
    {
      _InterlockedIncrement(&dword_14008C880);
      WdLogSingleEntry1(6LL, Section);
      v25 = L"Couldn't allocate a backing section for an allocation, Status = 0x%I64p";
      WdLogGlobalForLineNumber = 7464;
LABEL_44:
      DxgkLogInternalTriageEvent(v17, 262145LL, v18, (__int64)v25, v16, 0LL, 0LL, 0LL);
      return (unsigned int)v16;
    }
    ObfReferenceObject(*v22);
    inserted = ObInsertObject(*v22, 0LL, 0, 0, 0LL, (PHANDLE)(a1 + 64));
    v16 = inserted;
    if ( inserted < 0 )
    {
      WdLogSingleEntry2(1LL, (__int64)*v22, inserted);
      NewObjecta = (PVOID *)*v22;
      WdLogGlobalForLineNumber = 7485;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
        (__int64)NewObjecta,
        v16,
        0LL,
        0LL);
      return (unsigned int)v16;
    }
    v29 = **(_DWORD **)(a1 + 32);
    if ( v29 != 5 && v29 != 6 )
    {
      v19 = ViewSize;
      *(_QWORD *)(a1 + 48) = ViewSize;
      *(_QWORD *)(a1 + 40) = 0LL;
      goto LABEL_48;
    }
    v30 = MmMapViewInSystemSpace(*v22, (PVOID *)(a1 + 40), &ViewSize);
    v16 = v30;
    if ( v30 < 0 )
    {
      _InterlockedIncrement(&dword_14008C880);
      WdLogSingleEntry1(6LL, v30);
      v25 = L"Couldn't map view of section to kernel space. Status = 0x%I64x";
      WdLogGlobalForLineNumber = 7499;
      goto LABEL_44;
    }
    v19 = ViewSize;
    v31 = ViewSize + *(_QWORD *)(a1 + 40);
LABEL_47:
    *(_QWORD *)(a1 + 48) = v31;
    goto LABEL_48;
  }
  if ( v11 == 2 || (v14 = 1028, v11 == 8) )
  {
    v14 = 4;
  }
  *(_DWORD *)(a1 + 144) = 0x2000;
  if ( v13 )
  {
    *(_DWORD *)(a1 + 144) = 2105344;
  }
  if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v12 && !v8 )
    {
      *(_DWORD *)(a1 + 144) |= 0x20400000u;
    }
    if ( !v7 || v12 && !v8 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    if ( v12 && !v8 )
    {
      *(_DWORD *)(a1 + 144) |= 0x20400000u;
    }
    if ( !v7 || v12 )
    {
      goto LABEL_23;
    }
  }
  *(_DWORD *)(a1 + 144) |= 0x800000u;
LABEL_23:
  v15 = VidMmAllocateVirtualMemory((void **)(a1 + 40), &ViewSize, *(_DWORD *)(a1 + 144), v14, a4);
  v16 = v15;
  if ( v15 < 0 )
  {
    _InterlockedIncrement(&dword_14008C7B8);
    WdLogSingleEntry1(6LL, v15);
    WdLogGlobalForLineNumber = 7409;
LABEL_43:
    v25 = L"Couldn't allocate virtual memory range for the block. Status 0x%08X.\n";
    goto LABEL_44;
  }
  v19 = ViewSize;
  v20 = *(_DWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 48) = ViewSize + *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 148) = *(_BYTE *)(a1 + 148) & 0xFE | ((v20 & 0x800000) != 0);
LABEL_48:
  if ( (byte_14008C2C2 & 4) != 0 )
  {
    v35 = *(unsigned int **)(a1 + 32);
    v36 = *v35;
    if ( (_DWORD)v36 == 3 || (v37 = 40LL, (unsigned int)(v36 - 4) <= 2) )
    {
      v37 = 56LL;
    }
    LODWORD(v42) = 1;
    LODWORD(v41) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v35 + 1) + 8LL) + 24LL);
    LODWORD(Handle) = *v35;
    McTemplateK0pxqqt_EtwWriteTransfer(
      v36,
      &EventCreateProcessAllocation,
      v19,
      *(_QWORD *)(a1 + v37),
      v19,
      Handle,
      v41,
      v42);
  }
  return 0LL;
}
