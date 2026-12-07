/*
 * XREFs of IsStartedIndirectDisplayDevice
 * Callers:
 *     _lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_
 *     _lambda_98a973f9db80c22b1740ef6057097b25_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 */

bool __fastcall IsStartedIndirectDisplayDevice(struct DXGADAPTER *a1)
{
  bool v3; // bl
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_DWORD *)a1 + 111) & 0x100) == 0 )
  {
    return 0;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v4, a1, 1);
  v3 = *((_DWORD *)a1 + 50) == 1;
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v4);
  return v3;
}
