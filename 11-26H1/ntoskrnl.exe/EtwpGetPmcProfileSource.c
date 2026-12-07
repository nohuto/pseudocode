/*
 * XREFs of EtwpGetPmcProfileSource
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     RtlWriteULongToUser
 */

__int64 __fastcall EtwpGetPmcProfileSource(__int64 a1, unsigned int a2, unsigned int *a3, char a4)
{
  unsigned int v8; // esi
  unsigned int v9; // eax
  __int64 i; // rbx
  int v11; // edx
  __int64 v12; // rax

  v8 = 0;
  KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
  v9 = 4 * EtwpPmcProfile + 16;
  *a3 = v9;
  if ( a2 > v9 )
  {
    v8 = -1073741789;
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < EtwpPmcProfile; i = (unsigned int)(i + 1) )
    {
      v11 = *((__int16 *)qword_140F04428 + 308 * (unsigned int)i + 304);
      v12 = a1 + 4 * i;
      if ( a4 )
      {
        RtlWriteULongToUser((_DWORD *)(v12 + 16), v11);
      }
      else
      {
        *(_DWORD *)(v12 + 16) = v11;
      }
    }
  }
  KeReleaseMutex(&EtwpGroupMaskMutex, 0);
  return v8;
}
