/*
 * XREFs of CcAdjustWriteBehindThreadPool
 * Callers:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcCanIWrite
 * Callees:
 *     CcGetCurrentNumaNode
 *     CcReEngageWorkerThreads
 *     CcSetMaxNumberOfWriteBehindThreads
 */

void __fastcall CcAdjustWriteBehindThreadPool(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // r11d
  char v3; // r9
  __int64 v4; // rax
  char v5; // r11
  __int64 v6; // rcx
  __int64 v7; // r10
  char v8; // r11
  __int64 v9; // rax

  if ( (unsigned int)CcNumberNumaNodes <= 1 && !CcEnablePerVolumeLazyWriter )
  {
    CcGetCurrentNumaNode(a1, 0LL);
    if ( v3 )
    {
      CcSetMaxNumberOfWriteBehindThreads(v1, v2 + 1);
      if ( *(_BYTE *)(v4 + 224) != v5 )
      {
        *(_BYTE *)(v4 + 224) = v5;
      }
    }
    else
    {
      CcSetMaxNumberOfWriteBehindThreads(v1, -1);
      if ( *(_QWORD *)(v9 + 104) != v9 + 104 && *(_BYTE *)(v7 + 196) == v8 )
      {
        CcReEngageWorkerThreads(v6, v7, *(_DWORD *)(v6 + 840), 0);
      }
    }
  }
}
