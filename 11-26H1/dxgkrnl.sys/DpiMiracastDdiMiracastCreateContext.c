/*
 * XREFs of DpiMiracastDdiMiracastCreateContext
 * Callers:
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pxqt_EtwWriteTransfer
 */

__int64 __fastcall DpiMiracastDdiMiracastCreateContext(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  unsigned int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // edi
  __int64 v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+30h] [rbp-38h]

  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    v15 = 0;
    v13 = -1;
    McTemplateK0pxqt_EtwWriteTransfer(
      a1,
      &EventEnterDxgkDdiMiracastCreateContext,
      (__int64)a3,
      *(_QWORD *)(a1 + 48),
      0LL,
      v13,
      v15);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, _DWORD *))(a1 + 3328))(*(_QWORD *)(a1 + 48), a2, a3, a4);
  v10 = v8;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    LODWORD(v14) = v8;
    LODWORD(v12) = *a4;
    McTemplateK0pxqt_EtwWriteTransfer(
      *a3,
      &EventLeaveDxgkDdiMiracastCreateContext,
      v9,
      *(_QWORD *)(a1 + 48),
      *a3,
      v12,
      v14);
  }
  return v10;
}
