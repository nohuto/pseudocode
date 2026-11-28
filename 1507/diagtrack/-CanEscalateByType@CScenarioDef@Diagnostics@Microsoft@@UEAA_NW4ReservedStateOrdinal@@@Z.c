/*
 * XREFs of ?CanEscalateByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x180058670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CScenarioDef::CanEscalateByType(__int64 a1, unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v3; // ebx
  int v5; // eax
  int v6; // eax
  bool v7; // cc
  char v8; // bl
  int v9; // eax

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 248);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  if ( v3 == 251 )
    goto LABEL_13;
  if ( v3 != 252 )
  {
    if ( v3 == 253 )
    {
      v9 = *(_DWORD *)(a1 + 292);
      if ( v9 == -1 )
        goto LABEL_10;
      v7 = *(_DWORD *)(a1 + 288) < v9;
LABEL_9:
      if ( v7 )
        goto LABEL_10;
LABEL_13:
      v8 = 0;
      goto LABEL_14;
    }
    if ( v3 != 255 )
      goto LABEL_13;
    v5 = *(_DWORD *)(a1 + 292);
    if ( v5 == -1 || *(_DWORD *)(a1 + 288) < v5 )
      goto LABEL_10;
  }
  v6 = *(_DWORD *)(a1 + 316);
  if ( v6 != -1 )
  {
    v7 = *(_DWORD *)(a1 + 312) < v6;
    goto LABEL_9;
  }
LABEL_10:
  v8 = 1;
LABEL_14:
  LeaveCriticalSection(v2);
  return v8;
}
