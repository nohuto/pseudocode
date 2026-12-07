/*
 * XREFs of MmFillEtwHugeIoSpaceInformation
 * Callers:
 *     EtwpLogMemNodeInfo
 * Callees:
 *     MiGetNodeHugeRangeCounts
 */

__int64 __fastcall MmFillEtwHugeIoSpaceInformation(
        unsigned __int16 **a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4,
        _DWORD *a5)
{
  unsigned __int16 *v5; // rbp
  unsigned int v6; // esi
  unsigned int v9; // eax
  bool v10; // cc
  unsigned int v11; // edi
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 result; // rax
  unsigned __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v5 = *a1;
  v6 = a3;
  v17 = 0LL;
  v18 = 0LL;
  v16[0] = 0LL;
  v9 = (unsigned __int16)KeNumberNodes;
  v10 = a3 <= (unsigned __int16)KeNumberNodes;
  *a4 = 0;
  if ( !v10 )
  {
    v6 = v9;
  }
  v11 = 0;
  while ( v11 < v6 )
  {
    v12 = 28LL * v11;
    *(_OWORD *)(v12 + a2) = 0LL;
    *(_OWORD *)(v12 + a2 + 12) = 0LL;
    v13 = *((_QWORD *)v5 + 2) + 56320LL * v11++;
    *(_DWORD *)(v12 + a2) = v11;
    MiGetNodeHugeRangeCounts(v13, &v17, &v18, v16);
    v14 = v17;
    *(_QWORD *)(v12 + a2 + 20) = v18;
    *(_QWORD *)(v12 + a2 + 12) = v16[0];
    *(_QWORD *)(v12 + a2 + 4) = v14;
    if ( v14 )
    {
      *a4 = 1;
    }
  }
  result = v11;
  *a5 = *v5;
  return result;
}
