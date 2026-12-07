/*
 * XREFs of ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callers:
 *     NtGdiGetRealizationInfo
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 */

_DWORD *__fastcall GrepGetRealizationInfo(_DWORD *a1, struct XDCOBJ *a2, int *a3)
{
  int v3; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v8 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v8, a2, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>((__int64)v8);
  }
  if ( v8 )
  {
    v3 = *RFONTOBJ::GetRealizationInfo(&v8, &v7, a3);
  }
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v3);
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v8);
  return a1;
}
