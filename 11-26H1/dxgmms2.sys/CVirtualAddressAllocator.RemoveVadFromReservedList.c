/*
 * XREFs of ?RemoveVadFromReservedList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     ValidateVadInReservedTree
 */

void __fastcall CVirtualAddressAllocator::RemoveVadFromReservedList(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-28h]

  ValidateVadInReservedTree((__int64)this, (__int64)a2);
  if ( byte_14008C2C2 < 0 )
  {
    v6 = *((_DWORD *)a2 + 18);
    McTemplateK0pqxx_EtwWriteTransfer(
      v4,
      &DestroyGpuVirtualAddressRange,
      v5,
      this,
      v6,
      *((_QWORD *)a2 + 3),
      *((_QWORD *)a2 + 4));
  }
  RtlAvlRemoveNode((__int64)this + 56, (__int64)a2);
  *((_DWORD *)a2 + 18) &= 0xFFFFFFF0;
}
