/*
 * XREFs of EtwpCovSampLookasideControlInitialize
 * Callers:
 *     EtwpCovSampCaptureContextStart
 * Callees:
 *     InitializeSListHead
 *     memset_0
 */

__int64 __fastcall EtwpCovSampLookasideControlInitialize(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  _QWORD *v9; // rdx
  __int64 result; // rax

  memset_0((void *)a2, 0, 0x50uLL);
  v9 = *(_QWORD **)(a1 + 968);
  if ( *v9 != a1 + 960 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 24) = v9;
  *(_QWORD *)(a2 + 16) = a1 + 960;
  *v9 = a2 + 16;
  *(_QWORD *)(a1 + 968) = a2 + 16;
  InitializeSListHead((PSLIST_HEADER)a2);
  *(_QWORD *)(a2 + 40) = a2 + 32;
  *(_QWORD *)(a2 + 32) = a2 + 32;
  result = a5;
  *(_DWORD *)(a2 + 60) = a5;
  *(_QWORD *)(a2 + 48) = a3;
  *(_DWORD *)(a2 + 56) = a4;
  return result;
}
