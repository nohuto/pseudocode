/*
 * XREFs of ObCloseHandleWithResult
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     ObpCloseHandle
 *     ObpIsKernelHandle
 *     ProbeForRead
 *     VfCheckUserHandle
 */

NTSTATUS ObCloseHandleWithResult(
        HANDLE Handle,
        KPROCESSOR_MODE PreviousMode,
        ULONG ResultBufferSize,
        POBJECT_CLOSE_RESULT Result)
{
  SIZE_T v5; // rbx
  ULONG_PTR v8; // rcx
  size_t v9; // rsi
  POBJECT_CLOSE_RESULT p_Src; // rdi
  NTSTATUS v11; // ebx
  __int64 Src; // [rsp+48h] [rbp-50h] BYREF
  int v14; // [rsp+50h] [rbp-48h]

  v5 = ResultBufferSize;
  Src = 0LL;
  v14 = 0;
  if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
  {
    VfCheckUserHandle(v8);
  }
  v9 = 12LL;
  if ( (unsigned int)v5 <= 0xC )
  {
    v9 = v5;
  }
  if ( PreviousMode )
  {
    ProbeForRead(Result, v5, 4u);
    p_Src = (POBJECT_CLOSE_RESULT)&Src;
    memmove(&Src, Result, v9);
  }
  else
  {
    p_Src = Result;
  }
  if ( p_Src->Version != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  if ( &p_Src[1] > (POBJECT_CLOSE_RESULT)((char *)p_Src + v9) )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  memset_0(&p_Src->ObjectType, 0, v9 - 4);
  v11 = ObpCloseHandle((ULONG_PTR)Handle, PreviousMode, (__int64)p_Src);
  if ( v11 >= 0 && PreviousMode )
  {
    memmove(Result, p_Src, v9);
  }
  return v11;
}
