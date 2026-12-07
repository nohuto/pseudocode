/*
 * XREFs of IoWMIQueryAllData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WmipQueryAllData
 */

NTSTATUS __stdcall IoWMIQueryAllData(PVOID DataBlockObject, PULONG InOutBufferSize, PVOID OutBuffer)
{
  ULONG v6; // eax
  NTSTATUS v7; // ecx
  int v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[80]; // [rsp+40h] [rbp-78h] BYREF

  memset_0(v12, 0, 0x48uLL);
  LODWORD(v11) = 0;
  if ( !OutBuffer || (v6 = *InOutBufferSize, *InOutBufferSize < 0x48) )
  {
    OutBuffer = v12;
    v6 = 72;
  }
  *((_DWORD *)OutBuffer + 11) = 1;
  *((_QWORD *)OutBuffer + 2) = 0LL;
  *(_DWORD *)OutBuffer = 48;
  *((_DWORD *)OutBuffer + 3) = 0;
  v7 = WmipQueryAllData(DataBlockObject, 0LL, 0, (__int64)OutBuffer, v6, &v11);
  if ( v7 >= 0 )
  {
    v9 = *((_DWORD *)OutBuffer + 11);
    if ( (v9 & 0x100) != 0 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    else if ( (v9 & 0x20) != 0 )
    {
      v7 = STATUS_BUFFER_TOO_SMALL;
      *InOutBufferSize = *((_DWORD *)OutBuffer + 12);
    }
    else
    {
      *InOutBufferSize = v11;
      v10 = v7;
      if ( OutBuffer == v12 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      return v10;
    }
  }
  return v7;
}
