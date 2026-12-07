/*
 * XREFs of NvmeAdapterDisconnectControllerInternal
 * Callers:
 *     NvmeAdapterCleanupSubsystemPort
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterStop
 * Callees:
 *     McTemplateK0qjzsh_EtwWriteTransfer
 *     NvmeAdapterCleanupFabricNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterStopFabricNvmeControllerOperations
 */

void __fastcall NvmeAdapterDisconnectControllerInternal(__int64 a1, __int64 a2, const char *a3, char a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  if ( (byte_1401784BA & 2) != 0 )
  {
    McTemplateK0qjzsh_EtwWriteTransfer(
      a1,
      &EventNVMeoFDisconnectController,
      (__int64)a3,
      *(_DWORD *)(a1 + 56),
      a1 + 1048,
      *(const wchar_t **)(a1 + 1032),
      a3,
      *(_WORD *)(a2 + 4));
  }
  NvmeAdapterStopFabricNvmeControllerOperations(a2, 0);
  NvmeAdapterCleanupFabricNvmeController(a2, v6, v7, v8);
  v9 = *(_QWORD *)(a2 + 1664);
  if ( v9 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 16));
    *(_QWORD *)(a2 + 1664) = 0LL;
  }
  v10 = *(_QWORD *)(a2 + 1672);
  if ( v10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
    *(_QWORD *)(a2 + 1672) = 0LL;
  }
  if ( a4 )
  {
    NvmeAdapterDeleteNvmeController(&v11);
  }
}
