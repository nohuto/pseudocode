/*
 * XREFs of ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 * Callers:
 *     ?SmmLockPagedObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DxgkUnmapPhysicalMemoryCB
 * Callees:
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppx_EtwWriteTransfer
 *     SmmUnmapMdl
 *     SmmUnmapSection
 */

void __fastcall SysMmUnmapPhysicalObject(_MDL **a1, PVOID BaseAddress, SIZE_T NumberOfBytes)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  switch ( (*((_DWORD *)a1 + 11) >> 1) & 0xF )
  {
    case 1:
      SmmUnmapSection(BaseAddress, (__int64)BaseAddress);
      break;
    case 2:
      SmmUnmapMdl((__int64)a1, a1[1], BaseAddress);
      break;
    case 3:
      MmUnmapIoSpace(BaseAddress, NumberOfBytes);
      break;
    default:
      if ( ((*((_DWORD *)a1 + 11) >> 1) & 0xFu) - 4 > 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 807;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0", 807LL, 0LL, 0LL, 0LL, 0LL);
      }
      break;
  }
  SysMmUnreferencePhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)a1);
  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    McTemplateK0ppx_EtwWriteTransfer(v7, v6, v8, a1, BaseAddress, NumberOfBytes);
  }
}
