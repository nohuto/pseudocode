/*
 * XREFs of IppFreeCloneNetBufferListWithTrailer @ 0x14018CCB0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140007050 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall IppFreeCloneNetBufferListWithTrailer(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbp
  struct _NET_BUFFER *Alignment; // rbx
  struct _NET_BUFFER *i; // rsi
  PMDL *j; // r14
  PMDL *v9; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    v5 = a1;
    do
    {
      v4 = (_QWORD *)*v4;
      Alignment = (struct _NET_BUFFER *)v5[11];
      for ( i = (struct _NET_BUFFER *)v5[1]; i != Alignment; i = (struct _NET_BUFFER *)i->Link.Alignment )
      {
        NetioRestoreNetBuffer(i);
        for ( j = &i->MdlChain; ; j = (PMDL *)*j )
        {
          v9 = (PMDL *)*j;
          if ( !(*j)->Next )
            break;
        }
        i->DataLength -= *((_DWORD *)v9 + 10);
        NetioFreeMdl(v9);
        *j = 0LL;
      }
      while ( Alignment )
      {
        NetioRestoreNetBuffer(Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      LOBYTE(a2) = a3;
      result = NetioFreeCloneNetBufferList(v5, a2);
      v5 = v4;
    }
    while ( v4 );
  }
  return result;
}
