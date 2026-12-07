/*
 * XREFs of QimIsEndpointQoSContextEmpty
 * Callers:
 *     QimClearEQoSProfileFromQimContext
 *     QimInspectAssociateQoS
 * Callees:
 *     <none>
 */

bool __fastcall QimIsEndpointQoSContextEmpty(__int64 a1)
{
  _QWORD *v1; // rdx

  v1 = *(_QWORD **)(a1 + 24);
  return !*v1 && !v1[1] && ((*(_DWORD *)(a1 + 16) & 0x20) != 0 || !v1[2]);
}
