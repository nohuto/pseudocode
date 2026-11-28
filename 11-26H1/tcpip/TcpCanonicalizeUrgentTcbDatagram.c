/*
 * XREFs of TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400D19A0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpFindUrgentBoundary @ 0x140155F6C (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpCanonicalizeUrgentTcbDatagram(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  int v9; // ebp
  int UrgentBoundary; // eax
  int v11; // r11d
  int v12; // r15d
  int v13; // esi
  ULONG v15; // ebx
  unsigned int v16; // r12d
  struct _NET_BUFFER *v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  _QWORD *v20; // rbx
  __int64 v21; // rax

  v9 = a1;
  UrgentBoundary = TcpFindUrgentBoundary(a1, a5, a4);
  v12 = a4 + v11;
  v13 = UrgentBoundary;
  if ( v11 == UrgentBoundary )
    return a4 + (unsigned int)TcpTcbReassemblyRetrieveSegments(v9, (_DWORD)a2, (_DWORD)a3, v11, a4 + v11, (__int64)a6);
  v15 = UrgentBoundary - v11;
  v16 = UrgentBoundary - v11;
  while ( 1 )
  {
    a2 = (_QWORD *)*a2;
    v17 = (struct _NET_BUFFER *)a2[1];
    if ( v17->DataLength > v15 )
      break;
    v15 -= *(_DWORD *)(a2[1] + 24LL);
  }
  NetioAdvanceNetBuffer(v17, v15);
  TcpTcbReassemblyInsertSegment(v9, (_DWORD)a2, v13);
  NetioRetreatNetBuffer((struct _NET_BUFFER *)a2[1], v15, 0);
  v18 = a2[1];
  *a3 = a2;
  v19 = *(_DWORD *)(v18 + 24);
  *(_DWORD *)(v18 + 24) = v15;
  *(_DWORD *)(v18 + 88) += v19 - v15;
  v20 = (_QWORD *)*a2;
  *a2 = 0LL;
  while ( v20 )
  {
    TcpTcbReassemblyInsertSegment(v9, (_DWORD)v20, v13);
    v21 = v20[1];
    v20 = (_QWORD *)*v20;
    v13 += *(_DWORD *)(v21 + 24);
  }
  if ( (*a6 & 1) != 0 )
  {
    *a6 &= ~1u;
    TcpTcbReassemblyInsertSegment(v9, 0, v12);
  }
  return v16;
}
