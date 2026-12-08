/*
 * XREFs of EEL_DplStateChange_WriteEvent
 * Callers:
 *     EEL_EtwEventHandler
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_LogInternalError
 */

NTSTATUS __fastcall EEL_DplStateChange_WriteEvent(int a1)
{
  NTSTATUS result; // eax
  const WCHAR *v2; // rdx
  const GUID *v3; // r9
  _QWORD v4[2]; // [rsp+30h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v6[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v7[16]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD *v8; // [rsp+80h] [rbp+27h]
  __int64 v9; // [rsp+88h] [rbp+2Fh]
  char *v10; // [rsp+90h] [rbp+37h]
  __int64 v11; // [rsp+98h] [rbp+3Fh]

  if ( a1 == 1 )
  {
    v2 = L"Locked";
  }
  else
  {
    if ( a1 )
    {
      return EEL_LogInternalError();
    }
    v2 = L"Unlocked";
  }
  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    tlgCreate1Sz_wchar_t((__int64)v6, v2);
    tlgCreate1Sz_wchar_t((__int64)v7, 0LL);
    LODWORD(v4[0]) = (_DWORD)v3;
    v8 = v4;
    v9 = 4LL;
    v10 = (char *)v4 + 4;
    HIDWORD(v4[0]) = (_DWORD)v3;
    v11 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400962F8, byte_1400758CC, 0LL, v3, 6u, &v5, v4[0]);
  }
  return result;
}
