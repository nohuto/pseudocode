/*
 * XREFs of ?WriteVirtualizedInterrupt@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_MSI_TABLE_ENTRY@@PEAU_DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiWriteVirtualizedInterrupt@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::WriteVirtualizedInterrupt(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _MSI_TABLE_ENTRY *a2,
        struct _DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *a3)
{
  __int64 v5; // rdx
  unsigned int v7; // r11d
  __int64 i; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-30h]

  v5 = *((_QWORD *)this + 43);
  if ( v5 )
  {
    v7 = *((_DWORD *)this + 84);
    for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
    {
      v9 = 32LL * (unsigned int)i;
      if ( *(_QWORD *)a2 == *(_QWORD *)(v5 + v9) && *((_DWORD *)a2 + 2) == *(_DWORD *)(v5 + v9 + 8) )
      {
        v10 = 32 * i;
        *((_QWORD *)a3 + 1) = *(_QWORD *)(v10 + v5 + 16);
        *((_DWORD *)a3 + 4) = *(_DWORD *)(v10 + *((_QWORD *)this + 43) + 24);
        *((_DWORD *)a3 + 5) = *((_DWORD *)a2 + 3);
        return ADAPTER_RENDER::DdiWriteVirtualizedInterrupt(*((ADAPTER_RENDER **)this + 1), a3, v9);
      }
    }
    WdLogSingleEntry2(2LL, *(_QWORD *)a2, *((unsigned int *)a2 + 2));
    v13 = *((unsigned int *)a2 + 2);
    v12 = *(_QWORD *)a2;
    WdLogGlobalForLineNumber = 988;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find a valid MSI-X Mapping for entry MessageAddress 0x%I64x and MessageData 0x%I64x",
      v12,
      v13,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry0(2LL, 0LL, a3, this);
    WdLogGlobalForLineNumber = 970;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"WriteVirtualizedInterrupt called without any mappings",
      970LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 3221225485LL;
}
