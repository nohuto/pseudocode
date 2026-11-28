/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x140196774
 * Callers:
 *     TxfAddTxfFileId @ 0x140196698 (TxfAddTxfFileId.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfAddTxfFileIdInternal(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char a5, _QWORD *a6)
{
  unsigned __int16 v7; // bp
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rdx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-58h]

  v7 = *(_WORD *)(a2 + 32);
  *(_QWORD *)(a2 + 312) = *a4;
  TxfAddTxfDataAttribute(a1, 0, 1, (__int64)a6);
  v12 = (__int64 *)(a3 + 184);
  if ( !a6 || (*(_DWORD *)(*v12 + 4) & 0x200000) != 0 )
    v13 = 0;
  else
    v13 = 2;
  TxfUpdateTxfDataAttributeMembers(a1, *v12, v10, v11, v14, 0, v13, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(_WORD *)(a2 + 32) > v7 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
}
