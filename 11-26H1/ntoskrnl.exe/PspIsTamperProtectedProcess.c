/*
 * XREFs of PspIsTamperProtectedProcess
 * Callers:
 *     PsOpenProcess
 *     PsOpenThread
 *     PspUpdateCreateInfo
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryToken
 */

bool __fastcall PspIsTamperProtectedProcess(__int64 a1)
{
  bool v2; // bl
  _QWORD *v3; // rax

  v2 = 0;
  v3 = PsReferencePrimaryToken((PEPROCESS)a1);
  if ( v3 )
  {
    v2 = v3[147] != 0LL;
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v3, 0x746C6644u);
  }
  return v2;
}
