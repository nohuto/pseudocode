/*
 * XREFs of EtwpCovSampCaptureKernelStack
 * Callers:
 *     EtwpCovSampCaptureSample
 * Callees:
 *     EtwpCovSampCaptureBufferOptimizeIP
 *     KeQueryCurrentStackInformation
 *     RtlWalkFrameChain
 */

__int64 __fastcall EtwpCovSampCaptureKernelStack(__int64 a1, unsigned int a2)
{
  int v5; // ecx
  int v6; // r9d
  int v7; // ecx
  ULONG v8; // esi
  ULONG v9; // edi
  int v10; // edx
  bool v11; // zf
  __int64 v12; // rcx
  ULONG v13; // eax
  char *v14; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0LL;
  v14 = 0LL;
  v15 = 0;
  if ( !KeQueryCurrentStackInformation(&v15, &v14, &v16) )
  {
    return 3221225659LL;
  }
  if ( v15 <= 9 )
  {
    v5 = 929;
    if ( _bittest(&v5, v15) )
    {
      return 3221225659LL;
    }
  }
  v6 = *(unsigned __int16 *)(a1 + 60);
  v7 = a2 & 2;
  v8 = a2 >> 28;
  v9 = 0;
  v10 = v7 != 0 ? 2 : 0;
  v11 = v7 == 0;
  v12 = *(unsigned __int16 *)(a1 + 62);
  if ( v11 )
  {
    v9 = v8;
  }
  if ( (unsigned __int16)v6 < (unsigned __int16)v12 )
  {
    return 3221225701LL;
  }
  v13 = RtlWalkFrameChain((PVOID *)(a1 + 64 + 8 * v12), v9 + v6 - v12, v10 | (v9 << 8));
  if ( v13 <= v9 )
  {
    return 3221226021LL;
  }
  *(_DWORD *)(a1 + 56) |= 1u;
  *(_WORD *)(a1 + 62) += v13 - v9;
  EtwpCovSampCaptureBufferOptimizeIP(a1);
  return 0LL;
}
