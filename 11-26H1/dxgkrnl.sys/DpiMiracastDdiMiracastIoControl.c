/*
 * XREFs of DpiMiracastDdiMiracastIoControl
 * Callers:
 *     DxgkHandleMiracastEscape
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiMiracastDdiMiracastIoControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v8; // edi
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ebp
  int v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+38h] [rbp-40h]

  v8 = a3;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    v20 = 0;
    v15 = a3;
    McTemplateK0ppqqq_EtwWriteTransfer(
      a1,
      &EventEnterDxgkDdiMiracastIoControl,
      a3,
      *(_QWORD *)(a1 + 48),
      a2,
      v15,
      a5,
      v20);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, __int64, _DWORD *))(a1 + 3336))(
          *(_QWORD *)(a1 + 48),
          a2,
          v8,
          a4,
          a5,
          a6,
          a7);
  v13 = v11;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    LODWORD(v19) = v11;
    LODWORD(v18) = *a7;
    LODWORD(v16) = v8;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)*a7,
      &EventLeaveDxgkDdiMiracastIoControl,
      v12,
      *(_QWORD *)(a1 + 48),
      a2,
      v16,
      v18,
      v19);
  }
  return v13;
}
