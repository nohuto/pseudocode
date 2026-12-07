/*
 * XREFs of EtwTracePriority
 * Callers:
 *     IoApplyPriorityInfoThread
 *     KeBoostPriorityThread
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 * Callees:
 *     __security_check_cookie
 *     EtwpPsProvTracePriority
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTracePriority(__int64 a1, unsigned __int16 a2, int a3, int a4, _BYTE *a5)
{
  char v5; // di
  char v7; // bl
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( a3 != a4 )
  {
    v5 = a4;
    v7 = a3;
    v10 = 0LL;
    if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4816) & 0x2000) != 0 )
    {
      EtwpPsProvTracePriority(a1, a2, a3, a4);
    }
    LODWORD(v10) = *(_DWORD *)(a1 + 1296);
    BYTE4(v10) = v7;
    BYTE5(v10) = v5;
    HIWORD(v10) = 0;
    if ( a5 )
    {
      BYTE6(v10) = *a5;
    }
    v11[1] = 8LL;
    v11[0] = &v10;
    return EtwTraceKernelEvent((unsigned int)v11, 1, 536879104, a2, 23075075);
  }
  return result;
}
