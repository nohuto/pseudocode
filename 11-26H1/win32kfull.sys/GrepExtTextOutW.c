/*
 * XREFs of ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXK@Z
 * Callers:
 *     GreExtTextOutW
 *     NtGdiExtTextOutW
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 */

_DWORD *__fastcall GrepExtTextOutW(
        _DWORD *a1,
        POINTL **a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        int *a9,
        void *a10,
        unsigned int a11)
{
  int v11; // ebx
  _BYTE v17[160]; // [rsp+60h] [rbp-B8h] BYREF
  int v18; // [rsp+120h] [rbp+8h] BYREF

  v11 = 0;
  if ( ((*a2)[4].y & 0x10000) == 0 )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v17, (__int64)a2, 0LL) )
    {
      v11 = *GrepExtTextOutWLocked(
               &v18,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               *(unsigned __int8 *)(*(_QWORD *)&(*a2)[122] + 213LL),
               a10,
               a11);
    }
    else
    {
      v11 = XDCOBJ::bFullScreen((XDCOBJ *)a2);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17);
  }
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v11);
  return a1;
}
