/*
 * XREFs of AlepDuplicateBindRedirectLayerData @ 0x140122110
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData @ 0x140121FD0 (AlepAllocateCloneBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRedirectLayerData(_OWORD *a1, _QWORD *a2)
{
  bool v2; // zf
  _OWORD *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r8d
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_BYTE *)a1 + 152) == 0;
  v4 = a1;
  v8 = 0LL;
  if ( !v2 )
  {
    v6 = 0;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 39);
    goto LABEL_4;
  }
  v5 = WfpPoolAllocNonPaged(168LL, 0x6C726241u, (__int64 *)&v8);
  v6 = v5;
  if ( !v5 )
  {
    a1 = v8;
    *v8 = *v4;
    a1[1] = v4[1];
    a1[2] = v4[2];
    a1[3] = v4[3];
    a1[4] = v4[4];
    a1[5] = v4[5];
    a1[6] = v4[6];
    a1[7] = v4[7];
    a1[8] = v4[8];
    a1[9] = v4[9];
    *((_QWORD *)a1 + 20) = *((_QWORD *)v4 + 20);
    *((_DWORD *)a1 + 39) = 1;
    *((_BYTE *)a1 + 152) = 1;
LABEL_4:
    *a2 = a1;
  }
  return v6;
}
