/*
 * XREFs of IppLogSendDatagramsDiscard
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IpProtoToPktMonPacketType
 */

void __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int *v6; // rdi
  unsigned int **v7; // rax
  unsigned int *v10; // rcx
  __int64 v11; // rcx
  unsigned int *v12; // rbx
  int PacketCount; // eax
  __int64 v14; // r11
  _DWORD *v15; // r9
  unsigned int v16; // r10d

  v6 = (unsigned int *)a2[18];
  v7 = (unsigned int **)(a2 + 4);
  if ( !v6 )
  {
    v6 = *v7;
    if ( *v7 )
    {
      v6 = (unsigned int *)*((_QWORD *)v6 + 2);
    }
  }
  if ( a3 && (v10 = *(unsigned int **)(a3 + 208)) != 0LL || (v10 = *v7) != 0LL )
  {
    v11 = *(_QWORD *)v10;
  }
  else
  {
    v11 = a2[14];
    if ( !v11 )
    {
      v12 = 0LL;
      goto LABEL_8;
    }
  }
  v12 = **(unsigned int ***)(v11 + 16);
LABEL_8:
  IpProtoToPktMonPacketType(*(_DWORD *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4);
  IppLogPacketDiscard(
    *(_WORD *)(a1 + 28),
    *(unsigned __int16 *)(v14 + 56),
    v12,
    v6,
    a5,
    PacketCount,
    0,
    a4,
    v15,
    v16,
    a6);
}
