/*
 * XREFs of BasepGetModuleHandleExParameterValidation @ 0x180024260
 * Callers:
 *     GetModuleHandleExW @ 0x180024200 (GetModuleHandleExW.c)
 *     GetModuleHandleExA @ 0x1800666C0 (GetModuleHandleExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepGetModuleHandleExParameterValidation(int a1, __int64 a2, PVOID *a3)
{
  __int64 result; // rax
  NTSTATUS v4; // ecx

  if ( a3 )
    *a3 = 0LL;
  if ( (a1 & 0xFFFFFFF8) != 0 || (a1 & 3) == 3 || !a2 && (a1 & 4) != 0 )
  {
    v4 = -1073741585;
LABEL_10:
    BaseSetLastNTError(v4);
    return 1LL;
  }
  if ( !a3 )
  {
    v4 = -1073741584;
    goto LABEL_10;
  }
  if ( a2 )
    return 3LL;
  result = 2LL;
  *a3 = NtCurrentPeb()->ImageBaseAddress;
  return result;
}
