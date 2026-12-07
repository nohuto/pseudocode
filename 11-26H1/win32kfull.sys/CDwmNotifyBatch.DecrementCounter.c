/*
 * XREFs of ?DecrementCounter@CDwmNotifyBatch@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     _lambda_d3317ad6738a121a75864f2401651563_::_lambda_invoker_cdecl_
 *     _lambda_d8af0bc767968272ab227b7dacb99926_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     DwmAsyncWindowNotifyBatchEnd
 *     HMValidateHandleNoSecure
 */

void __fastcall CDwmNotifyBatch::DecrementCounter(CDwmNotifyBatch *this, HWND a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbp
  int v9; // esi
  int v10; // edi
  __int64 v11; // rbx
  void *v12; // rax
  CDwmNotifyBatch *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = this;
  v2 = HMValidateHandleNoSecure((int)a2, 1);
  if ( v2 )
  {
    if ( *(char *)(*(_QWORD *)(v2 + 40) + 19LL) >= 0 )
    {
      v13 = 0LL;
      if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v2, (__int64 *)&v13, v3, v4) )
      {
        v7 = (__int64)v13;
        if ( (*((_DWORD *)v13 + 7))-- == 1 )
        {
          v9 = *(_DWORD *)(v7 + 36);
          v10 = *(_DWORD *)(v7 + 32);
          v11 = **(_QWORD **)(v7 + 16);
          v12 = (void *)ReferenceDwmApiPort(v6, v5);
          DwmAsyncWindowNotifyBatchEnd(v12, v11, v10, v9);
          *(_QWORD *)(v7 + 32) = 0LL;
        }
      }
    }
  }
}
