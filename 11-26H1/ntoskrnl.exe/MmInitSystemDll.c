/*
 * XREFs of MmInitSystemDll
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     ObFastDereferenceObject
 *     PspReferenceSystemDll
 *     PsQuerySystemDllInfo
 */

void MmInitSystemDll()
{
  _UNKNOWN **SystemDllInfo; // rax
  _UNKNOWN **v1; // rbx
  ULONG_PTR v2; // rax

  SystemDllInfo = PsQuerySystemDllInfo(0);
  v1 = SystemDllInfo;
  if ( SystemDllInfo )
  {
    v2 = PspReferenceSystemDll((__int64)*(SystemDllInfo - 1));
    stru_140E2D510.Padding[3] = (unsigned __int64)v1[3];
    if ( v2 )
    {
      ObFastDereferenceObject((signed __int64 *)*(v1 - 1), v2, 0x64537350u);
    }
  }
}
