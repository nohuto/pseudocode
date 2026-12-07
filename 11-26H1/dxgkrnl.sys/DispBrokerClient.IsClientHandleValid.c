/*
 * XREFs of ?IsClientHandleValid@DispBrokerClient@@AEAA_NXZ
 * Callers:
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     _lambda_ff68d9f4220b437b53c0eb7366e88ea5_::operator()
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DispBrokerClient::IsClientHandleValid(DispBrokerClient *this)
{
  __int64 v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // rbx
  __int64 ReturnLength; // [rsp+20h] [rbp-48h]
  __int128 PortInformation; // [rsp+50h] [rbp-18h] BYREF
  ULONG v8; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    return 0;
  }
  v8 = 0;
  PortInformation = 0LL;
  v3 = ZwAlpcQueryInformation(*(HANDLE *)(v2 + 8), AlpcBasicInformation, &PortInformation, 0x10u, &v8);
  if ( v3 < 0 || v8 != 16 )
  {
    v4 = v3;
    WdLogSingleEntry2(2LL, **(unsigned int **)this, v3);
    ReturnLength = **(unsigned int **)this;
    WdLogGlobalForLineNumber = 149;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to validate the ALCP port of display broker in session 0x%I64x (Status = 0x%I64x)",
      ReturnLength,
      v4,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  return 1;
}
