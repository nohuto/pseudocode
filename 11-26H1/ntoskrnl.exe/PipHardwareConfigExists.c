/*
 * XREFs of PipHardwareConfigExists
 * Callers:
 *     PipHardwareConfigInit
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ZwClose
 */

char __fastcall PipHardwareConfigExists(void *a1, int a2)
{
  char v2; // bl
  ULONG v3; // edi
  unsigned int v7; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+34h] [rbp-CCh] BYREF
  int v9; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v11[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  Handle = 0LL;
  v3 = 0;
  v9 = 0;
  v8 = 0;
  do
  {
    v7 = 260;
    if ( (int)PnpCtxRegEnumKey((__int64)a1, a1, v3, (char *)v11, &v7) < 0 )
    {
      break;
    }
    ++v3;
    if ( (int)PnpCtxRegOpenKey(0LL, (__int64)a1, v11, 0, 1u, &Handle) >= 0 )
    {
      v7 = 4;
      if ( PnpCtxRegQueryValue((__int64)a1, Handle, L"Id", &v8, &v9, &v7) >= 0 && v8 == 4 && v7 == 4 && v9 == a2 )
      {
        v2 = 1;
      }
      ZwClose(Handle);
      Handle = 0LL;
    }
  }
  while ( !v2 );
  return v2;
}
