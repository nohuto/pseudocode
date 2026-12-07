/*
 * XREFs of ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@@Z
 * Callers:
 *     NtGdiExtTextOutW
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@@Z
 */

_DWORD *__fastcall GreExtTextOutRect(_DWORD *a1, __int64 a2, int *a3)
{
  int v5; // ebx
  DC *v7[14]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v8[160]; // [rsp+90h] [rbp-A8h] BYREF
  int v9; // [rsp+140h] [rbp+8h] BYREF

  v5 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a2);
  if ( v7[0] && (*((_DWORD *)v7[0] + 9) & 0x10000) == 0 )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v8);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v8, (__int64)v7, 0LL) )
    {
      v5 = *ExtTextOutRect(&v9, (__int64)v7, a3);
    }
    else if ( !*((_QWORD *)v7[0] + 62) || DC::bInFullScreen(v7[0]) )
    {
      v5 = 1;
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v8);
  }
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v5);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return a1;
}
