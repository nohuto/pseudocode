/*
 * XREFs of MmSecureVirtualMemoryEx
 * Callers:
 *     MmSecureVirtualMemory
 *     VmpSecureMemoryForPin
 *     VmSecureBackingMemory
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiSecureVad
 *     MiUnlockAndDereferenceVad
 */

HANDLE MmSecureVirtualMemoryEx(PVOID Address, SIZE_T Size, ULONG ProbeMode, ULONG Flags)
{
  char v4; // r15
  char *v8; // rsi
  __int64 v9; // rax
  ULONG_PTR v10; // rdi
  ULONG_PTR v11; // rcx
  ULONG v12; // r9d
  __int64 v14[9]; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0;
  v4 = Flags;
  v14[0] = 0LL;
  if ( (Flags & 0xFFFFFFF0) != 0 )
  {
    return 0LL;
  }
  v8 = (char *)Address + Size;
  if ( (char *)Address + Size <= Address )
  {
    if ( Size || (unsigned __int64)v8 >= 0x7FFFFFFF0000LL )
    {
      return 0LL;
    }
  }
  else if ( (unsigned __int64)v8 > 0x7FFFFFFF0000LL )
  {
    return 0LL;
  }
  if ( ProbeMode == 1 || ProbeMode != -2147483647 && (ProbeMode == 2 || ProbeMode == 4) )
  {
    v9 = MiObtainReferencedVadEx((unsigned __int64)Address & 0xFFFFFFFFFFFFF000uLL, 0LL, &v15);
    v10 = v9;
    if ( v9 )
    {
      if ( ((unsigned __int64)(v8 - 1) | 0xFFF) > (((*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32)) << 12) | 0xFFF)
        || (MiReadVadFlags(v9) & 0x1C) == 0xC )
      {
        MiUnlockAndDereferenceVad(v10);
      }
      else
      {
        v12 = ProbeMode | 0x80000000;
        if ( (v4 & 2) == 0 )
        {
          v12 = ProbeMode;
        }
        v15 = MiSecureVad(v11, (__int64)Address, Size, v12, v4, v14);
        MiUnlockAndDereferenceVad(v10);
        if ( v15 >= 0 )
        {
          return (HANDLE)(qword_140E2DA00 ^ v14[0]);
        }
      }
    }
  }
  return 0LL;
}
