/*
 * XREFs of _lambda_cbfcde231c2a8d1b9d404329183532d4_::operator()
 * Callers:
 *     _lambda_cbfcde231c2a8d1b9d404329183532d4_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     DxgkInvalidateDeviceState
 */

__int64 __fastcall lambda_cbfcde231c2a8d1b9d404329183532d4_::operator()(__int64 a1, __int64 a2, _DWORD *a3)
{
  void *v5; // rbx
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v7,
    (struct DXGADAPTER *)a2,
    1);
  if ( (*(_DWORD *)(a2 + 444) & 0x100) != 0
    && !*(_BYTE *)(a2 + 3129)
    && *(_DWORD *)(a2 + 200) == 1
    && *(_QWORD *)(a2 + 4940)
    && *(_DWORD *)(a2 + 4948) == *a3 )
  {
    DxgkLogCodePointPacketForSession(113, (unsigned int)*a3, *(_DWORD *)(a2 + 416), *(_DWORD *)(a2 + 412), 0, 0LL);
    v5 = *(void **)(a2 + 216);
    ObfReferenceObject(v5);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7);
    DxgkInvalidateDeviceState((__int64)v5);
    ObfDereferenceObject(v5);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7);
  return 0LL;
}
