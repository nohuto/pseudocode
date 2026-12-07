/*
 * XREFs of PopDiagTracePowerSettingRegistration
 * Callers:
 *     PopGetSettingNotificationName
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetCurrentThreadProcess
 */

__int64 __fastcall PopDiagTracePowerSettingRegistration(__int64 a1, int a2, char a3)
{
  __int64 result; // rax
  unsigned __int16 *v7; // r9
  const WCHAR *v8; // r10
  unsigned int v9; // r9d
  const WCHAR *v10; // rdx
  const WCHAR *v11; // r8
  char v12; // [rsp+30h] [rbp-59h] BYREF
  int v13; // [rsp+34h] [rbp-55h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  char v15[32]; // [rsp+40h] [rbp-49h] BYREF
  __int64 *v16; // [rsp+60h] [rbp-29h]
  __int64 v17; // [rsp+68h] [rbp-21h]
  char v18[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  __int64 v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  char *v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]

  result = (__int64)PsGetCurrentThreadProcess();
  v7 = *(unsigned __int16 **)(result + 848);
  if ( v7 )
  {
    v8 = (const WCHAR *)*((_QWORD *)v7 + 1);
    v9 = *v7;
    v10 = &v8[(unsigned __int64)v9 >> 1];
    result = 2LL;
    if ( (unsigned __int16)v9 >= 2u )
    {
      do
      {
        if ( *v10 == 92 )
        {
          break;
        }
        --v10;
      }
      while ( v10 != v8 );
    }
    v11 = v10 + 1;
    if ( v10 == v8 )
    {
      v11 = v10;
    }
    if ( (unsigned int)dword_140E075F8 > 5 && (qword_140E07608 & 0x400000000000LL) != 0 )
    {
      result = qword_140E07610 & 0x400000000000LL;
      if ( (qword_140E07610 & 0x400000000000LL) == qword_140E07610 )
      {
        v14 = 0x2000000LL;
        v16 = &v14;
        v17 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v18, v11);
        v13 = a2;
        v19 = &v13;
        v20 = 4LL;
        v23 = &v12;
        v21 = a1;
        v22 = 16LL;
        v12 = a3;
        v24 = 1LL;
        return tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, byte_14004DD1B, 0LL, 0LL, 7, v15);
      }
    }
  }
  return result;
}
