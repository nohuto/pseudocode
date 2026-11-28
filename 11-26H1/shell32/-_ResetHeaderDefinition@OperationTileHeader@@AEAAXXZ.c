/*
 * XREFs of ?_ResetHeaderDefinition@OperationTileHeader@@AEAAXXZ @ 0x1804B560C
 * Callers:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801E9DFC (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall OperationTileHeader::_ResetHeaderDefinition(OperationTileHeader *this)
{
  __int64 i; // rdi
  __int64 v3; // rbx

  for ( i = 0LL; i != 5; ++i )
  {
    v3 = 2 * i;
    *((_DWORD *)this + 4 * i + 62) = 0;
    CZeroInitNew::operator delete(*((void **)this + 2 * i + 32));
    *((_QWORD *)this + v3 + 32) = 0LL;
  }
}
