/*
 * XREFs of ?GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z @ 0x1802BE218
 * Callers:
 *     RunAsNewUser_RunDLLW @ 0x1802BEDB0 (RunAsNewUser_RunDLLW.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall GetParameter(LPCWSTR lpName, struct RUNASNEWUSERPARAM *a2)
{
  HANDLE v3; // rax
  void *v4; // rsi
  const WCHAR *v5; // rax
  const WCHAR *v6; // rdi
  HANDLE v7; // rbx
  unsigned int Error; // ebx

  v3 = OpenFileMappingW(4u, 0, lpName);
  v4 = v3;
  if ( v3 )
  {
    v5 = (const WCHAR *)MapViewOfFile(v3, 4u, 0, 0, 0xC80uLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = OpenEventW(2u, 0, v5);
      if ( v7 )
      {
        memcpy_0(a2, v6, 0xC80uLL);
        SetEvent(v7);
        CloseHandle(v7);
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      UnmapViewOfFile(v6);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CloseHandle(v4);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
