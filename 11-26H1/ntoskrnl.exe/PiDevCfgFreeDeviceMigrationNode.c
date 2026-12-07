/*
 * XREFs of PiDevCfgFreeDeviceMigrationNode
 * Callers:
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryDeviceMigrationNode
 * Callees:
 *     ExFreePoolWithTag
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PiDevCfgFreeDeviceMigrationNode(char *P)
{
  void *v2; // rcx
  __int64 i; // rdi

  v2 = (void *)*((_QWORD *)P + 5);
  if ( v2 )
  {
    ZwClose(v2);
  }
  RtlFreeAnsiString((PUNICODE_STRING)(P + 24));
  for ( i = 0LL; i != 2; ++i )
  {
    RtlFreeAnsiString((PUNICODE_STRING)&P[16 * i + 48]);
  }
  RtlFreeAnsiString((PUNICODE_STRING)(P + 104));
  RtlFreeAnsiString((PUNICODE_STRING)(P + 120));
  RtlFreeAnsiString((PUNICODE_STRING)(P + 136));
  RtlFreeAnsiString((PUNICODE_STRING)P + 10);
  ExFreePoolWithTag(P, 0);
}
