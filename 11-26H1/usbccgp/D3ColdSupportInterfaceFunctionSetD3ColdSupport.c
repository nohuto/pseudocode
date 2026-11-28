/*
 * XREFs of D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x140022F50
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     ChangeParentD3ColdStateLocked @ 0x14002C6A8 (ChangeParentD3ColdStateLocked.c)
 */

LONG __fastcall D3ColdSupportInterfaceFunctionSetD3ColdSupport(__int64 a1, char a2)
{
  __int64 v2; // r8
  struct _KMUTANT *v5; // rbx
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 232);
  v5 = (struct _KMUTANT *)(v2 + 520);
  AcquireMutex((PVOID)(v2 + 520), "D3ColdStateMutex", *(_QWORD *)(v2 + 1368));
  v6 = *(_QWORD *)(a1 + 232);
  *(_BYTE *)(a1 + 117) = a2;
  ChangeParentD3ColdStateLocked(v6);
  return KeReleaseMutex(v5, 0);
}
