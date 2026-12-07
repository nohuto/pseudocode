/*
 * XREFs of EditionPrepareHidForInputThreadMigration
 * Callers:
 *     EditionDeactivateMitInput
 * Callees:
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 */

__int64 __fastcall EditionPrepareHidForInputThreadMigration(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8

  ResetPointerDevices(0LL, a2, a3, a4);
  *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20000) = 0LL;
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  CTouchProcessor::CleanupManipulationThreadData(*(_QWORD *)(UserSessionState + 3248));
  v14 = W32GetUserSessionState(v12, v11, v13);
  CTouchProcessor::GenerateDeparturesForActivePointers(*(_QWORD *)(v14 + 3248), 0LL);
  *(_DWORD *)(W32GetUserSessionState(v16, v15, v17) + 20440) = 1;
  return CleanupSensorExplicitly(2LL);
}
