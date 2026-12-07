/*
 * XREFs of TxfCreateIrpContextForRecovery
 * Callers:
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 * Callees:
 *     memset
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax
  GUID *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = (GUID *)a2;
  memset((void *)a2, 0, 0x290uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v8) )
  {
    HIWORD(v8->Data1) = 656;
  }
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 3, *(_QWORD *)(a2 + 104));
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 12) |= 0x10001u;
  *(_DWORD *)(a2 + 436) |= 0x80008u;
  return 0LL;
}
