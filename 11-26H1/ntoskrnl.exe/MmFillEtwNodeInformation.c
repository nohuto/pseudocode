/*
 * XREFs of MmFillEtwNodeInformation
 * Callers:
 *     EtwpLogMemNodeInfo
 * Callees:
 *     memset_0
 *     MiGetPartitionNodeInformation
 */

__int64 __fastcall MmFillEtwNodeInformation(unsigned __int16 **a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int16 *v4; // rbp
  unsigned int i; // ebx
  __int64 v10; // rcx
  unsigned __int64 v11[15]; // [rsp+20h] [rbp-78h] BYREF

  v4 = *a1;
  memset_0(v11, 0, 0x48uLL);
  if ( a3 > (unsigned __int16)KeNumberNodes )
  {
    a3 = (unsigned __int16)KeNumberNodes;
  }
  for ( i = 0; i < a3; *(_DWORD *)(v10 + a2) = i )
  {
    MiGetPartitionNodeInformation((__int64)v4, i, v11);
    v10 = 76LL * i++;
    *(_QWORD *)(v10 + a2 + 4) = v11[0];
    *(_QWORD *)(v10 + a2 + 20) = v11[2];
    *(_QWORD *)(v10 + a2 + 12) = v11[1];
    *(_QWORD *)(v10 + a2 + 36) = v11[4];
    *(_QWORD *)(v10 + a2 + 28) = v11[3];
    *(_QWORD *)(v10 + a2 + 52) = v11[6];
    *(_QWORD *)(v10 + a2 + 44) = v11[5];
    *(_QWORD *)(v10 + a2 + 68) = v11[8];
    *(_QWORD *)(v10 + a2 + 60) = v11[7];
  }
  *a4 = *v4;
  return i;
}
