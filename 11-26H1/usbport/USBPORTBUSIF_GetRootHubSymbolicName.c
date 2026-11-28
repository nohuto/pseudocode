/*
 * XREFs of USBPORTBUSIF_GetRootHubSymbolicName @ 0x18002FEE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetSymbolicName @ 0x1800083B0 (USBPORT_GetSymbolicName.c)
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORTBUSIF_GetRootHubSymbolicName(ULONG_PTR a1, _WORD *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v8; // rax
  ULONG_PTR v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // rax
  _QWORD *v12; // r12
  unsigned int v13; // ebx
  unsigned int SymbolicName; // eax
  unsigned int Length; // esi
  _UNICODE_STRING Src; // [rsp+20h] [rbp-28h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(a1 + 48);
  Src = 0LL;
  v9 = *(_QWORD *)(v8 + 64);
  USBPORT_AssertSig(v9, *(_DWORD *)v9, 0x4F445052u);
  v10 = *(_QWORD *)(v9 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v10 + 64), **(_DWORD **)(v10 + 64), 0x4F444648u);
  v11 = USBPORT_RefRootHubPdo(v10, 1u);
  v12 = (_QWORD *)v11;
  if ( v11 )
  {
    SymbolicName = USBPORT_GetSymbolicName(v10, v11, &Src);
    Length = Src.Length;
    v13 = SymbolicName;
    if ( a3 < Src.Length )
    {
      if ( a3 >= 2 )
        *a2 = 0;
    }
    else
    {
      memmove(a2, Src.Buffer, Src.Length);
    }
    *a4 = Length;
    RtlFreeUnicodeString(&Src);
    USBPORT_DerefRootHubPdo(v10, v12, 1);
  }
  else
  {
    v13 = -1073741811;
  }
  if ( a3 < *a4 )
    return (unsigned int)-2147483643;
  return v13;
}
