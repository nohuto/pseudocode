/*
 * XREFs of DxgkOutputDuplGetFrameInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOutputDuplGetFrameInfo(volatile void *Destination, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-68h] BYREF
  __int64 v9; // [rsp+28h] [rbp-60h]
  char v10; // [rsp+30h] [rbp-58h]
  _OWORD Destinationa[3]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+68h] [rbp-20h]

  v8 = -1;
  v9 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v10 = 1;
    v8 = 2063;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2063);
    }
  }
  else
  {
    v10 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v8, 2063);
  memset(Destinationa, 0, sizeof(Destinationa));
  v12 = 0LL;
  RtlCopyFromUser(Destinationa, Destination, 0x38uLL);
  v4 = OutputDuplThunks<_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO *>::RunThunk(
         LODWORD(Destinationa[0]),
         DWORD1(Destinationa[0]),
         (__int64)Destinationa,
         (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_a555c8f1bf148962729f2402570fc0b4_::_lambda_invoker_cdecl_);
  if ( v4 >= 0 )
  {
    RtlCopyToUser(Destination, Destinationa, 0x38uLL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v8);
  if ( v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v8);
  }
  return (unsigned int)v4;
}
