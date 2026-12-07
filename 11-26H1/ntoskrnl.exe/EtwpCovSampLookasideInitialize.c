/*
 * XREFs of EtwpCovSampLookasideInitialize
 * Callers:
 *     EtwpCovSampCaptureContextStart
 * Callees:
 *     InitializeSListHead
 *     memset_0
 */

__int64 __fastcall EtwpCovSampLookasideInitialize(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v6; // rcx
  __int64 result; // rax

  memset_0((void *)a2, 0, 0x40uLL);
  v6 = *(_QWORD **)(a1 + 952);
  if ( *v6 != a1 + 944 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 24) = v6;
  *(_QWORD *)(a2 + 16) = a1 + 944;
  *v6 = a2 + 16;
  *(_QWORD *)(a1 + 952) = a2 + 16;
  InitializeSListHead((PSLIST_HEADER)a2);
  *(_QWORD *)(a2 + 32) = a3;
  *(_DWORD *)(a2 + 56) = a3[15];
  ++a3[16];
  result = (unsigned int)a3[15];
  a3[17] += result;
  return result;
}
