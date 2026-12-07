/*
 * XREFs of CcInitializeQuickLWSThreadItem
 * Callers:
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     ExAllocatePoolWithTagFromNode
 */

char __fastcall CcInitializeQuickLWSThreadItem(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // r9
  char v4; // si
  _QWORD *PoolWithTagFromNode; // rax
  _QWORD *v6; // rdx
  _QWORD *v8; // rax

  v1 = a1[8];
  if ( !v1 )
  {
    KeBugCheckEx(0x34u, 0xE40uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v3 = *(unsigned int *)(v1 + 24);
  LODWORD(v3) = v3 | 0x80000000;
  v4 = 0;
  PoolWithTagFromNode = ExAllocatePoolWithTagFromNode((__int64)a1, 0x50uLL, 0x71576343u, v3);
  v6 = PoolWithTagFromNode;
  if ( PoolWithTagFromNode )
  {
    *((_DWORD *)PoolWithTagFromNode + 8) = 6;
    PoolWithTagFromNode[7] = a1[4];
    PoolWithTagFromNode[8] = a1;
    PoolWithTagFromNode[9] = v1;
    *((_DWORD *)PoolWithTagFromNode + 10) = 0;
    *((_DWORD *)PoolWithTagFromNode + 9) = -1;
    PoolWithTagFromNode[2] = CcQuickLazyWriteScanForVolume;
    PoolWithTagFromNode[3] = PoolWithTagFromNode;
    *PoolWithTagFromNode = 0LL;
    v8 = (_QWORD *)a1[196];
    if ( (_QWORD *)*v8 != a1 + 195 )
    {
      __fastfail(3u);
    }
    *v6 = a1 + 195;
    v4 = 1;
    v6[1] = v8;
    *v8 = v6;
    a1[196] = v6;
  }
  return v4;
}
