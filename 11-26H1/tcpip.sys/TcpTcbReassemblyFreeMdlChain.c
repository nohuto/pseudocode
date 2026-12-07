/*
 * XREFs of TcpTcbReassemblyFreeMdlChain
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeMdlChain(PMDL Mdl, char a2)
{
  PMDL v3; // rbx
  _MDL *Next; // rdi

  if ( Mdl )
  {
    v3 = Mdl;
    do
    {
      Next = v3->Next;
      if ( a2 )
      {
        ExFreePoolWithTag((char *)v3->StartVa + v3->ByteOffset, 'BRcT');
      }
      IoFreeMdl(v3);
      v3 = Next;
    }
    while ( Next );
  }
}
