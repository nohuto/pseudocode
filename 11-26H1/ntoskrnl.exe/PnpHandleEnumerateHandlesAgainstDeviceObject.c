/*
 * XREFs of PnpHandleEnumerateHandlesAgainstDeviceObject
 * Callers:
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 * Callees:
 *     ExEnumHandleTable
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceProcessHandleTable
 *     PsGetNextProcess
 */

__int64 __fastcall PnpHandleEnumerateHandlesAgainstDeviceObject(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  _EX_RUNDOWN_REF *v6; // rcx
  _EX_RUNDOWN_REF *NextProcess; // rax
  _EX_RUNDOWN_REF *v9; // rbx
  unsigned int *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v3 = 0;
  v12 = 0LL;
  v6 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    NextProcess = (_EX_RUNDOWN_REF *)PsGetNextProcess(v6);
    v9 = NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    v10 = (unsigned int *)ObReferenceProcessHandleTable(NextProcess);
    if ( v10 )
    {
      *(_QWORD *)&v12 = a1;
      *((_QWORD *)&v12 + 1) = v9;
      *(_QWORD *)&v13 = a2;
      *((_QWORD *)&v13 + 1) = a3;
      v3 = (unsigned __int8)ExEnumHandleTable(v10, (__int64)PnpHandleProcessWalkWorker, (__int64)&v12, 0LL);
      ExReleaseRundownProtection_0(v9 + 61);
      if ( (_BYTE)v3 )
      {
        ObfDereferenceObjectWithTag(v9, 'nEsP');
        return v3;
      }
    }
    v6 = v9;
  }
  return v3;
}
