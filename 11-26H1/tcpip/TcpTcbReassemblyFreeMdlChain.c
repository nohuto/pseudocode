/*
 * XREFs of TcpTcbReassemblyFreeMdlChain @ 0x1401009F0
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeMdlChain(PMDL Mdl, char a2)
{
  PMDL v3; // rbx
  struct _MDL *Next; // rdi

  if ( Mdl )
  {
    v3 = Mdl;
    do
    {
      Next = v3->Next;
      if ( a2 )
        ExFreePoolWithTag((char *)v3->StartVa + v3->ByteOffset, 0x42526354u);
      IoFreeMdl(v3);
      v3 = Next;
    }
    while ( Next );
  }
}
