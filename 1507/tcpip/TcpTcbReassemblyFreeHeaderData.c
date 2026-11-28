/*
 * XREFs of TcpTcbReassemblyFreeHeaderData @ 0x1C009CD3C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004646C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009CC40 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012BE48 (TcpTcbReassemblyAdvanceHeader.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeHeaderData(_QWORD *a1, char a2)
{
  void *v3; // rcx

  if ( a2 )
  {
    v3 = (void *)a1[2];
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42526354u);
  }
  ExFreePoolWithTag(a1, 0x48526354u);
}
