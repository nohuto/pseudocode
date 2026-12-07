/*
 * XREFs of ?SysMmInitializeGlobal@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     SmmInitEtw
 *     SmmQueryRegistry
 */

void __fastcall SysMmInitializeGlobal(__int64 a1, __int64 a2)
{
  NTSTATUS IommuInterface; // ebx
  int v3; // eax

  SmmInitEtw(a1, a2);
  SmmQueryRegistry();
  if ( g_ForceNoDmaInterface )
  {
    IommuInterface = STATUS_UNSUCCESSFUL;
    memset(&SmmGlobal, 0, sizeof(SmmGlobal));
  }
  else
  {
    IommuInterface = IoGetIommuInterfaceEx(3u, 0LL, &SmmGlobal);
    if ( IommuInterface >= 0 )
    {
      goto LABEL_5;
    }
  }
  WdLogSingleEntry2(3LL, 3LL, IommuInterface);
  WdLogGlobalForLineNumber = 81;
  SmmGlobal.Version = 0;
LABEL_5:
  if ( SmmGlobal.Version )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))SmmGlobal.V1.CreateDomain)(
           1LL,
           0LL,
           0LL,
           0LL,
           &qword_14016B778);
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(3LL, v3);
      WdLogGlobalForLineNumber = 129;
      SmmGlobal.Version = 0;
    }
  }
}
