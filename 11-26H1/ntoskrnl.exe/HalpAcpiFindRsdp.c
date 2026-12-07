/*
 * XREFs of HalpAcpiFindRsdp
 * Callers:
 *     HalpAcpiTableCacheInit
 * Callees:
 *     DbgPrint
 *     HalpAcpiAllocateMemory
 *     KeFindConfigurationNextEntry
 *     memmove
 *     strcmp
 */

__int64 __fastcall HalpAcpiFindRsdp(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 ConfigurationNextEntry; // rax
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rsi
  unsigned int v11; // ebp
  void *Memory; // rax
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = HalpAcpiMultiNode;
  v13 = 0LL;
  if ( !HalpAcpiMultiNode )
  {
    v5 = *(_QWORD *)(a1 + 176);
    v14 = 0LL;
    v6 = &v14;
    while ( 1 )
    {
      ConfigurationNextEntry = KeFindConfigurationNextEntry(v5, 3, 12, 0LL, v6);
      v8 = ConfigurationNextEntry;
      if ( !ConfigurationNextEntry )
      {
        DbgPrint("**** HalpAcpiFindRsdp: Could not find RSDP\n");
        return 3221226021LL;
      }
      if ( !strcmp(*(const char **)(ConfigurationNextEntry + 56), "ACPI BIOS") )
      {
        break;
      }
      v5 = *(_QWORD *)(a1 + 176);
      v6 = &v13;
      v13 = v8;
    }
    v10 = *(_QWORD *)(v8 + 64);
    v11 = 24 * *(_DWORD *)(v10 + 36) + 16;
    Memory = (void *)HalpAcpiAllocateMemory(a1, v11);
    HalpAcpiMultiNode = (__int64)Memory;
    v2 = (__int64)Memory;
    if ( !Memory )
    {
      return 3221225626LL;
    }
    memmove(Memory, (const void *)(v10 + 28), v11);
  }
  result = 0LL;
  *a2 = v2;
  return result;
}
