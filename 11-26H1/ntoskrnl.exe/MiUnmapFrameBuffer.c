/*
 * XREFs of MiUnmapFrameBuffer
 * Callers:
 *     MiDeleteRotateVa
 *     MiReplaceRotateWithDemandZeroNoCopy
 * Callees:
 *     MiCaptureWriteWatchDirtyBit
 *     MiSwizzleInvalidPte
 */

unsigned __int64 __fastcall MiUnmapFrameBuffer(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  _QWORD *v5; // rsi
  unsigned __int16 v6; // di
  unsigned __int64 result; // rax
  int v8; // r9d
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx

  v3 = *(_QWORD *)a2;
  v5 = (_QWORD *)a2;
  v6 = 1;
  if ( (*(_QWORD *)a2 & 0x42) != 0 && (*(_DWORD *)(a1 + 48) & 0x180000) == 0x180000 && (*(_DWORD *)(a1 + 48) & 1) == 0 )
  {
    MiCaptureWriteWatchDirtyBit(
      (__int64)KeGetCurrentThread()->ApcState.Process,
      a2 << 25 >> 16,
      (struct _LIST_ENTRY *)a1);
  }
  result = (v3 >> 12) & 0xFFFFFFFFFFLL;
  if ( result <= qword_140E2DB60 )
  {
    v10 = 6 * result;
    result = (*(_QWORD *)(48 * result - 0x21FFFFFFFFD8LL) >> 54) & 1LL;
    if ( (_DWORD)result )
    {
      a2 = 8 * v10 - 0x220000000000LL;
      if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
      {
        v6 = 2;
      }
      result = *(unsigned int *)(8 * v10 - 0x21FFFFFFFFE0LL);
      if ( (unsigned __int16)result < v6 )
      {
        KeBugCheckEx(0x1Au, 0x6081uLL, (ULONG_PTR)v5, v3, 8 * v10 - 0x220000000000LL);
      }
    }
  }
  if ( a3 == 3 )
  {
    v9 = 0LL;
  }
  else
  {
    result = MiSwizzleInvalidPte(128LL, a2);
    if ( a3 == v8 )
    {
      result |= 0x300uLL;
    }
    else if ( !a3 )
    {
      result |= 0x100uLL;
    }
    v9 = (result & 0xFFFFFFFFFFFFFF1FuLL | ((v3 & 0x800) != 0 ? 128LL : 32LL)) ^ (result ^ (result & 0xFFFFFFFFFFFFFF1FuLL | ((v3 & 0x800) != 0 ? 128LL : 32LL))) & 0xFFFFFFFFFFFFFC1FuLL;
  }
  *v5 = v9;
  return result;
}
