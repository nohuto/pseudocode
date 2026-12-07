/*
 * XREFs of SecureDump_Encrypt_DmpData
 * Callers:
 *     IopLiveDumpWriteBuffer
 * Callees:
 *     __security_check_cookie
 *     BCryptEncrypt
 */

NTSTATUS __fastcall SecureDump_Encrypt_DmpData(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // rbx
  NTSTATUS result; // eax
  ULONG cbOutput; // ecx
  ULONG pcbResult; // [rsp+50h] [rbp-38h] BYREF
  UCHAR pbIV[8]; // [rsp+58h] [rbp-30h] BYREF

  v5 = 0LL;
  if ( byte_140E66554 )
  {
    if ( !a1 || !a3 && a4 || (cbOutput = pbInput, a2 % pbInput) || a2 < pbInput )
    {
      result = STATUS_INVALID_PARAMETER;
    }
    else if ( a4 >= a2 )
    {
      result = STATUS_UNSUCCESSFUL;
      pcbResult = 0;
      *(_QWORD *)pbIV = 0LL;
      while ( v5 < a2 )
      {
        result = BCryptEncrypt(
                   hObject,
                   (PUCHAR)(a1 + v5),
                   cbOutput,
                   0LL,
                   pbIV,
                   8u,
                   (PUCHAR)(a3 + v5),
                   cbOutput,
                   &pcbResult,
                   0);
        if ( result < 0 )
        {
          break;
        }
        v5 += pcbResult;
        cbOutput = pbInput;
        if ( pcbResult != pbInput )
        {
          result = STATUS_UNSUCCESSFUL;
          break;
        }
      }
    }
    else
    {
      v5 = a2;
      result = STATUS_BUFFER_OVERFLOW;
    }
  }
  else
  {
    result = STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( a5 )
  {
    *a5 = v5;
  }
  return result;
}
