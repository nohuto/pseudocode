/*
 * XREFs of BasepGetModuleHandleExW @ 0x180024320
 * Callers:
 *     GetModuleHandleExW @ 0x180024200 (GetModuleHandleExW.c)
 *     GetModuleHandleW @ 0x1800242E0 (GetModuleHandleW.c)
 *     GetModuleHandleExA @ 0x1800666C0 (GetModuleHandleExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepGetModuleHandleExW(char a1, WCHAR *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  PVOID v7; // rax
  _UNICODE_STRING DllName; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+50h] [rbp+18h] BYREF

  if ( (a1 & 4) == 0 )
  {
    RtlInitUnicodeString(&DllName, a2);
    v5 = 0;
    v6 = LdrGetDllHandle(0LL, 0LL, &DllName, &DllHandle);
    if ( v6 >= 0 )
    {
      v7 = DllHandle;
      goto LABEL_4;
    }
LABEL_13:
    BaseSetLastNTError(v6);
    v7 = 0LL;
    goto LABEL_7;
  }
  v7 = RtlPcToFileHeader(a2, &DllHandle);
  v5 = 0;
  DllHandle = v7;
  if ( !v7 )
  {
    v6 = -1073741515;
    goto LABEL_13;
  }
  v6 = 0;
LABEL_4:
  if ( (a1 & 2) == 0 )
  {
    v6 = LdrAddRefDll(a1 & 1, v7);
    v7 = DllHandle;
  }
  if ( v6 < 0 )
    goto LABEL_13;
LABEL_7:
  if ( a3 )
    *a3 = v7;
  LOBYTE(v5) = v6 >= 0;
  return v5;
}
