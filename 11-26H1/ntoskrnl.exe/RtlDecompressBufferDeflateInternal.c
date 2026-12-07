/*
 * XREFs of RtlDecompressBufferDeflateInternal
 * Callers:
 *     RtlDecompressBufferDeflateRaw
 *     RtlDecompressBufferDeflateZlib
 * Callees:
 *     inflate
 *     inflateReset2
 *     memset_0
 */

__int64 __fastcall RtlDecompressBufferDeflateInternal(
        char a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7,
        _QWORD *a8)
{
  unsigned int v12; // edx
  int v13; // eax
  int v14; // ecx
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-59h] BYREF
  int v17; // [rsp+28h] [rbp-51h]
  __int64 v18; // [rsp+30h] [rbp-49h]
  int v19; // [rsp+38h] [rbp-41h]
  int v20; // [rsp+3Ch] [rbp-3Dh]
  _QWORD *v21; // [rsp+48h] [rbp-31h]
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp-29h]
  void (*v23)(__int64, __int64, __int64, __int64, __int64); // [rsp+58h] [rbp-21h]

  memset_0(&v16, 0, 0x58uLL);
  memset_0(a8, 0, 0x2370uLL);
  v17 = a5;
  v12 = 15;
  v16 = a4;
  v22 = HalSystemVectorDispatchEntry;
  v18 = a2;
  v23 = xHalTimerWatchdogStop;
  *a8 = &v16;
  if ( a1 != 1 )
  {
    v12 = -15;
  }
  v19 = a3;
  v21 = a8;
  *((_DWORD *)a8 + 2) = 16180;
  inflateReset2(&v16, v12);
  v13 = inflate((__int64)&v16, 4LL);
  v14 = v13;
  if ( v13 == 1 )
  {
    *a7 = v20;
    return 0LL;
  }
  else if ( (unsigned int)(v13 + 5) <= 1 )
  {
    return 3221225507LL;
  }
  else
  {
    result = 3221225701LL;
    if ( v14 == -3 )
    {
      return 3221225485LL;
    }
  }
  return result;
}
