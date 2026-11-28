/*
 * XREFs of EEL_LogInternalError @ 0x14011E560
 * Callers:
 *     EEL_DplStateChange_WriteEvent @ 0x14011E498 (EEL_DplStateChange_WriteEvent.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS EEL_LogInternalError()
{
  ULONG v0; // r9d
  NTSTATUS result; // eax
  int v2; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v4; // [rsp+60h] [rbp-38h]
  __int64 v5; // [rsp+68h] [rbp-30h]
  __int64 v6; // [rsp+70h] [rbp-28h] BYREF

  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    v2 = -2147418113;
    v4 = &v2;
    v5 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)&v6, (const WCHAR *)L"Invalid value for Dpl State");
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_1400962F8,
             byte_140076631,
             0LL,
             0LL,
             v0,
             (PEVENT_DATA_DESCRIPTOR)v3);
  }
  return result;
}
