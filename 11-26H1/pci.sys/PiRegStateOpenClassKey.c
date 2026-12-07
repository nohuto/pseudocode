/*
 * XREFs of PiRegStateOpenClassKey
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings
 *     PpRegStateUpdateStackCreationSettings
 * Callees:
 *     __security_check_cookie
 *     CmRegUtilCreateWstrKey
 *     CmRegUtilOpenExistingWstrKey
 */

NTSTATUS __fastcall PiRegStateOpenClassKey(unsigned int *a1, __int64 a2, int a3, ULONG *a4, _QWORD *a5)
{
  NTSTATUS result; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  HANDLE v11; // rbx
  NTSTATUS v12; // eax
  ULONG v13; // esi
  int v14; // edi
  ULONG v15; // [rsp+70h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-59h] BYREF
  HANDLE v17[2]; // [rsp+80h] [rbp-51h] BYREF
  wchar_t Dest[40]; // [rsp+90h] [rbp-41h] BYREF

  Handle = 0LL;
  v17[0] = 0LL;
  v15 = 0;
  *a5 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  result = CmRegUtilOpenExistingWstrKey(
             0LL,
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
             131097LL,
             &Handle);
  if ( result >= 0 )
  {
    _snwprintf(
      Dest,
      0x27uLL,
      L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
      *a1,
      *((unsigned __int16 *)a1 + 2),
      *((unsigned __int16 *)a1 + 3),
      *((unsigned __int8 *)a1 + 8),
      *((unsigned __int8 *)a1 + 9),
      *((unsigned __int8 *)a1 + 10),
      *((unsigned __int8 *)a1 + 11),
      *((unsigned __int8 *)a1 + 12),
      *((unsigned __int8 *)a1 + 13),
      *((unsigned __int8 *)a1 + 14),
      *((unsigned __int8 *)a1 + 15));
    v11 = Handle;
    Dest[38] = 0;
    if ( a3 )
    {
      v12 = CmRegUtilCreateWstrKey((__int64)Handle, Dest, v9, v10, 0LL, &v15, v17);
      v13 = v15;
    }
    else
    {
      v12 = CmRegUtilOpenExistingWstrKey((__int64)Handle, Dest, 983103LL, v17);
      v13 = 2;
    }
    v14 = v12;
    ZwClose(v11);
    if ( v14 >= 0 )
    {
      *a5 = v17[0];
      if ( a4 )
      {
        *a4 = v13;
      }
    }
    return v14;
  }
  return result;
}
