/*
 * XREFs of HaliInitializePlatformDebugTriggers
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquirePccInterface
 *     RtlInitUnicodeString
 */

void HaliInitializePlatformDebugTriggers()
{
  __int64 v0; // rbx
  unsigned int v1; // r8d
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int v4; // eax
  unsigned int v5; // edi
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\ACPI_ROOT_OBJECT");
  v0 = PdttTable;
  if ( PdttTable )
  {
    v1 = 0;
    v2 = PdttTable + *(unsigned int *)(PdttTable + 40);
    if ( *(_BYTE *)(PdttTable + 36) )
    {
      do
      {
        v3 = v1++;
        *(_QWORD *)(136 * v3 + qword_140E10F20) = v2;
        v2 += 2LL;
        v4 = *(unsigned __int8 *)(v0 + 36);
      }
      while ( v1 < v4 );
      v5 = 0;
      if ( (_BYTE)v4 )
      {
        do
        {
          HalpAcquirePccInterface(
            **(_BYTE **)(136LL * v5 + qword_140E10F20),
            &DestinationString,
            (_DWORD *)(136LL * v5 + qword_140E10F20 + 8));
          ++v5;
        }
        while ( v5 < *(unsigned __int8 *)(v0 + 36) );
      }
    }
  }
}
