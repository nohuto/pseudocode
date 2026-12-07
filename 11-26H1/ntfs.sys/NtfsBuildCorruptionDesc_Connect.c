/*
 * XREFs of NtfsBuildCorruptionDesc_Connect
 * Callers:
 *     NtfsAttachCorruption_Connect
 * Callees:
 *     memmove
 *     NtfsResizeCorruptionBuffer
 */

__int64 __fastcall NtfsBuildCorruptionDesc_Connect(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 *a7,
        int a8,
        _QWORD *a9)
{
  __int64 v10; // r14
  __int64 result; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rax

  v10 = *a1;
  result = NtfsResizeCorruptionBuffer((__int64)a1, 2 * (unsigned int)a5 + 66);
  v14 = 0LL;
  if ( (int)result >= 0 )
  {
    v15 = *a1;
    v16 = v10;
    if ( v15 == v10 )
    {
      v15 = v10;
    }
    else
    {
      v16 = v15;
    }
    *(_DWORD *)(v16 + 4) = 2 * a5 + 66;
    *(_DWORD *)(v15 + 24) = 15;
    *(_DWORD *)(v15 + 28) = 2 * a5 + 42;
    *(_QWORD *)(v15 + 32) = a3;
    *(_DWORD *)(v15 + 40) = a4;
    *(_BYTE *)(v15 + 44) = 0;
    *(_BYTE *)(v15 + 45) = a5;
    if ( a5 )
    {
      memmove((void *)(v15 + 46), Src, 2LL * a5);
    }
    if ( a7 )
    {
      v14 = *a7;
    }
    *(_QWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 45) + 46) = v14;
    *(_DWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 45) + 54) = 1;
    result = 0LL;
    *(_QWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 45) + 58) = *a9;
  }
  return result;
}
