/*
 * XREFs of ViMakeVerifierSettings
 * Callers:
 *     VfTriageSystem
 * Callees:
 *     DbgPrintEx
 *     RtlStringCbCopyW
 *     VfInitSetVerifyDriverTargets
 */

NTSTATUS __fastcall ViMakeVerifierSettings(unsigned int *a1, unsigned int *a2)
{
  _DWORD *v2; // rsi
  const wchar_t *v3; // rbx
  unsigned int v5; // edx
  const wchar_t *v6; // rdi
  int v7; // ebp

  VfVerifyMode = 1;
  v2 = a1 + 1;
  v3 = L"*";
  MmVerifyDriverLevel = a1[1];
  v5 = *a1;
  if ( *a1 >= 0x80000 )
  {
    goto LABEL_4;
  }
  if ( a2 )
  {
    v5 = *a2;
    a1 = a2;
LABEL_4:
    v6 = (const wchar_t *)(a1 + 2);
    v7 = 0;
    VfInitSetVerifyDriverTargets(a1 + 2, v5 >> 19);
    DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: target drivers are `%ws'.\n", v6);
    goto LABEL_6;
  }
  v6 = 0LL;
  v7 = 1;
  VfInitSetVerifyDriverTargets(L"*", 4u);
  DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: all drivers will be targetted.\n");
LABEL_6:
  VerifierTriageActionTaken = 1;
  DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: system will enable verification features %X.\n", *v2);
  if ( !v7 )
  {
    v3 = v6;
  }
  return RtlStringCbCopyW(&ViVerifyTargets, 0x200uLL, v3);
}
