/*
 * XREFs of _GetMagnificationMonitorInputTransform
 * Callers:
 *     MagGetLensContextInformation
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     AcquireMagInputLock
 *     ReleaseMagInputLock
 */

__int64 __fastcall GetMagnificationMonitorInputTransform(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  _QWORD *v15; // rax

  v4 = 0;
  v7 = *((_QWORD *)PtiCurrent() + 61);
  if ( !v7 )
  {
    return 0LL;
  }
  *(_OWORD *)(a2 + 8) = 0LL;
  *(_OWORD *)(a2 + 24) = 0LL;
  AcquireMagInputLock(v6, v5, v8, v9);
  v14 = *(unsigned int *)(v7 + 1808);
  if ( (_DWORD)v14 )
  {
    v15 = (_QWORD *)(v7 + 1816);
    while ( *v15 != a1 )
    {
      ++v4;
      v15 += 7;
      if ( v4 >= (unsigned int)v14 )
      {
        goto LABEL_9;
      }
    }
    v14 = v4;
    v11 = 56LL * v4;
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(v11 + v7 + 1824);
    *(_OWORD *)(a2 + 24) = *(_OWORD *)(v11 + v7 + 1840);
  }
LABEL_9:
  ReleaseMagInputLock(v14, v11, v12, v13);
  return 1LL;
}
