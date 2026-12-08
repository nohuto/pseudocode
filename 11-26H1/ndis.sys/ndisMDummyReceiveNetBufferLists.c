/*
 * XREFs of ?ndisMDummyReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     _guard_dispatch_icall
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisMDummyReceiveNetBufferLists(char *a1, struct _NET_BUFFER_LIST *a2, __int64 a3, __int64 a4, char a5)
{
  char *v7; // rcx

  if ( byte_1401257C0 )
  {
    v7 = a1 + 5816;
    if ( (*((_DWORD *)v7 + 14) & 2) != 0 )
    {
      PktMonClientNblDropNdis((__int64)v7, (__int64)a2, a3, 1LL, -1071448033, -536866808);
    }
  }
  if ( (a5 & 2) == 0 )
  {
    (*((void (__fastcall **)(_QWORD, struct _NET_BUFFER_LIST *, _QWORD, __int64))a1 + 307))(
      *((_QWORD *)a1 + 293),
      a2,
      a5 & 1,
      a4);
  }
}
