/*
 * XREFs of NvmeAdapterIdleState
 * Callers:
 *     <none>
 * Callees:
 *     NvmeControllerPowerSetFState
 */

void __fastcall NvmeAdapterIdleState(_QWORD *a1, ULONG a2, int a3)
{
  _SLIST_HEADER *v5; // rcx
  _DWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  ULONG v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  *(_DWORD *)(*(_QWORD *)(a1[20] + 8LL) + 68LL) = a3;
  if ( (*(_DWORD *)(a1[50] + 184LL) & 0x40000000) != 0 )
  {
    v5 = (_SLIST_HEADER *)a1[144];
    v6[0] = 1;
    v6[1] = 24;
    v7 = 0LL;
    v8 = a2;
    v9 = a3;
    NvmeControllerPowerSetFState(v5, v6);
  }
  PoFxCompleteIdleState(**(POHANDLE **)(a1[20] + 8LL), a2);
}
