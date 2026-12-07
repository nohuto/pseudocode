/*
 * XREFs of CcShouldWorkOnThisQueue
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     CcIsWriteBehindThreadpoolAtLowPriority
 */

bool __fastcall CcShouldWorkOnThisQueue(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // r11d
  __int64 v5; // r10
  __int64 v6; // rax
  unsigned int *v7; // r8
  _DWORD *v8; // r9

  v4 = 0;
  v5 = a3;
  if ( a4 && CcIsWriteBehindThreadpoolAtLowPriority(a1) )
  {
    return 0;
  }
  if ( CcEnablePerVolumeLazyWriter == (_BYTE)v4 )
  {
    v7 = (unsigned int *)(a1 + 872);
    v8 = (_DWORD *)(a1 + 840);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 16);
    v7 = (unsigned int *)(v6 + 808);
    v8 = (_DWORD *)(v6 + 776);
  }
  if ( v5 != a2 + 104 )
  {
    return *v7 <= v4 || (unsigned int)(*(_DWORD *)(a2 + 192) + 1) < *v8 || *(_DWORD *)(a2 + 152) != v4;
  }
  return (unsigned int)(*(_DWORD *)(a2 + 188) + 1) <= *(_DWORD *)(a1 + 1288);
}
