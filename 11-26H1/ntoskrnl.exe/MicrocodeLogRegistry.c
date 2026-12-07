/*
 * XREFs of MicrocodeLogRegistry
 * Callers:
 *     HalpMcUpdatePostUpdate
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PrpWriteLogsToRegistry
 *     wcslen
 */

__int64 MicrocodeLogRegistry()
{
  size_t v0; // rax
  __int64 v1; // rbx
  unsigned __int64 v2; // rdi
  __int64 v3; // rcx
  NTSTATUS v4; // eax
  unsigned int v5; // ecx
  UNICODE_STRING v7; // [rsp+20h] [rbp-138h]
  UNICODE_STRING v8; // [rsp+30h] [rbp-128h] BYREF
  _WORD v9[128]; // [rsp+40h] [rbp-118h] BYREF

  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  v7.Buffer = v9;
  v7.MaximumLength = 256;
  v0 = 2 * wcslen(L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\SYSTEM\\CENTRALPROCESSOR\\0");
  if ( v0 >= 0xFFFE )
  {
    LOWORD(v0) = -4;
  }
  if ( (unsigned __int16)v0 <= 0x100u )
  {
    LODWORD(v0) = (unsigned __int16)v0;
  }
  else
  {
    LODWORD(v0) = 256;
  }
  v1 = (unsigned __int16)v0;
  v7.Length = v0;
  v2 = (unsigned int)v0;
  memmove(v9, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\SYSTEM\\CENTRALPROCESSOR\\0", (unsigned int)v0);
  if ( (unsigned __int64)(v1 + 2) <= 0x100 )
  {
    v9[v2 >> 1] = 0;
  }
  v8 = v7;
  v4 = PrpWriteLogsToRegistry(v3, &v8);
  v5 = 0;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return v5;
}
