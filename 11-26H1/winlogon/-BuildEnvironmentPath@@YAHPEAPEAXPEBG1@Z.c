/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140004F00
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400043F0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const WCHAR *a3)
{
  NTSTATUS v5; // esi
  __int64 v6; // rbx
  int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned __int64 v10; // rcx
  USHORT Length; // cx
  PWCH Buffer; // rdx
  WCHAR *v13; // r8
  _UNICODE_STRING Value; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  v5 = -1073741811;
  DestinationString = 0LL;
  Value = 0LL;
  if ( !*Environment )
    goto LABEL_7;
  if ( !a3 )
  {
    v8 = 0;
    v5 = 0;
    goto LABEL_17;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  RtlInitUnicodeString(&DestinationString, a2);
  if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) != -1073741789 )
  {
    RtlInitUnicodeString(&Value, a3);
    v8 = 0;
LABEL_16:
    v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    goto LABEL_17;
  }
  v7 = 2 * v6;
  if ( (unsigned __int64)(v7 + (unsigned int)Value.Length + 2) + 4 > 0xFFFE )
  {
LABEL_7:
    v8 = 0;
    goto LABEL_17;
  }
  v9 = v7 + 2;
  v10 = (unsigned __int16)(Value.Length + v7 + 6);
  Value.MaximumLength = Value.Length + v7 + 6;
  v8 = 0;
  Value.Length = 0;
  Value.Buffer = (PWCH)WLAlloc(v10);
  if ( !Value.Buffer )
  {
    v5 = -1073741801;
    goto LABEL_17;
  }
  v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
  if ( v5 >= 0 )
  {
    Length = Value.Length;
    Buffer = Value.Buffer;
    v13 = &Value.Buffer[(unsigned __int64)Value.Length >> 1];
    if ( *(v13 - 1) != 59 )
    {
      *v13 = 59;
      Length = Value.Length + 2;
      Value.Length += 2;
      Buffer = Value.Buffer;
    }
    memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v9);
    Value.Length += v9 - 2;
    goto LABEL_16;
  }
LABEL_17:
  if ( Value.Buffer && a3 != Value.Buffer )
    UHHeapFree(&Value.Buffer);
  LOBYTE(v8) = v5 >= 0;
  return v8;
}
