/*
 * XREFs of ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ?CompareVadSizeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     ReportVadValidationError
 *     ValidateVadInFreeTree
 */

void __fastcall CVirtualAddressAllocator::InsertVadToFreeList(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        __int64 a3)
{
  struct _RTL_BALANCED_NODE *v5; // rsi
  struct _RTL_BALANCED_NODE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)a2 + 4) <= *((_QWORD *)a2 + 3) )
  {
    ReportVadValidationError((__int64)this, (__int64)a2, 441759449LL);
  }
  if ( *((_QWORD *)a2 + 3) < *((_QWORD *)this + 3) )
  {
    ReportVadValidationError((__int64)this, (__int64)a2, 2140854717LL);
  }
  if ( *((_QWORD *)a2 + 4) > *((_QWORD *)this + 2) )
  {
    ReportVadValidationError((__int64)this, (__int64)a2, 1034618386LL);
  }
  LOBYTE(a3) = 0;
  v5 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 6);
  v9 = *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3);
  if ( v5 )
  {
    while ( 1 )
    {
      if ( (int)CompareVadSizeAvl(&v9, v5) < 0 )
      {
        v6 = v5->Children[0];
        if ( !v5->Children[0] )
        {
          LOBYTE(a3) = 0;
          break;
        }
      }
      else
      {
        v6 = v5->Children[1];
        if ( !v6 )
        {
          LOBYTE(a3) = 1;
          break;
        }
      }
      v5 = v6;
    }
  }
  RtlAvlInsertNodeEx((__int64)this + 48, (__int64)v5, a3, (__int64)a2);
  *((_DWORD *)a2 + 18) = *((_DWORD *)a2 + 18) & 0xFFFFE7F0 | 1;
  ValidateVadInFreeTree((__int64)this, (__int64)a2);
  if ( byte_14008C2C2 < 0 )
  {
    McTemplateK0pqxx_EtwWriteTransfer(
      v7,
      &CreateGpuVirtualAddressRange,
      v8,
      this,
      *((_DWORD *)a2 + 18),
      *((_QWORD *)a2 + 3),
      *((_QWORD *)a2 + 4));
  }
}
