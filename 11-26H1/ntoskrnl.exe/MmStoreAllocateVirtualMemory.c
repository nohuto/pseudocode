/*
 * XREFs of MmStoreAllocateVirtualMemory
 * Callers:
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     memset_0
 *     MiAllocateVirtualMemory
 *     MiDecommitPages
 *     MiFreeVadRange
 *     MiGetPteAddress
 *     MiLockPageTableRange
 *     MiMakeSecureExclusive
 *     MiObtainReferencedSecureVad
 *     MiUnlockAndDereferenceVad
 *     MmUnsecureVirtualMemory
 */

unsigned __int64 __fastcall MmStoreAllocateVirtualMemory(__int64 a1, int a2)
{
  unsigned __int64 v4; // rsi
  _KPROCESS *Process; // rcx
  struct _LIST_ENTRY *v6; // rax
  ULONG_PTR v7; // rdi
  ULONG_PTR v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 PteAddress; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  _BYTE v15[8]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v16; // [rsp+48h] [rbp-71h]
  __int64 v17; // [rsp+50h] [rbp-69h]
  __int64 v18; // [rsp+58h] [rbp-61h]
  int v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+6Ch] [rbp-4Dh]
  int v21; // [rsp+70h] [rbp-49h]
  char v22; // [rsp+75h] [rbp-44h]
  int v23; // [rsp+7Ch] [rbp-3Dh]
  int v24; // [rsp+80h] [rbp-39h]
  HANDLE *p_SecureHandle; // [rsp+88h] [rbp-31h]
  _KPROCESS *v26; // [rsp+98h] [rbp-21h]
  ULONG_PTR BugCheckParameter4; // [rsp+A0h] [rbp-19h]
  _OWORD v28[3]; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v29; // [rsp+F0h] [rbp+37h]
  unsigned __int64 v30; // [rsp+120h] [rbp+67h] BYREF
  int v31; // [rsp+128h] [rbp+6Fh] BYREF
  HANDLE SecureHandle; // [rsp+130h] [rbp+77h] BYREF

  v30 = 0LL;
  SecureHandle = 0LL;
  v29 = 0LL;
  memset(v28, 0, sizeof(v28));
  memset_0(v15, 0, 0x80uLL);
  v4 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v16 = 0x7FFFFFFEFFFFLL;
  p_SecureHandle = &SecureHandle;
  BugCheckParameter4 = (ULONG_PTR)Process;
  v26 = Process;
  v17 = 0x10000LL;
  v18 = a1;
  v19 = 12288;
  v20 = 2;
  v23 = 1;
  v24 = -2147483647;
  v22 = 0;
  v21 = a2;
  v31 = MiAllocateVirtualMemory((__int64)v15, 0LL, 0LL, 0LL, &v30);
  if ( v31 < 0 )
  {
    return v4;
  }
  v6 = MiObtainReferencedSecureVad((unsigned __int64 *)(qword_140E2DA00 ^ (unsigned __int64)SecureHandle), &v31);
  v7 = (ULONG_PTR)v6;
  if ( !v6 )
  {
    return v4;
  }
  if ( (unsigned int)MiMakeSecureExclusive((__int64)v6) )
  {
    v9 = ((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 33) << 32)) << 12) | 0xFFF;
    MiGetPteAddress(v30);
    PteAddress = MiGetPteAddress(v9);
    MiDecommitPages(v11, ((__int64)(PteAddress - v11) >> 3) + 1, 0LL, BugCheckParameter4, v7, 1, 0LL, (__int64)v28);
    if ( (int)MiLockPageTableRange(v30, v9) < 0 )
    {
      v13 = *(unsigned int *)(v7 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 32) << 32);
      v14 = *(unsigned int *)(v7 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 33) << 32);
      LOBYTE(v31) = 0;
      MiFreeVadRange(v7, &v31, v13, v14, BugCheckParameter4, 0, 0LL);
    }
    else
    {
      MiUnlockAndDereferenceVad(v7);
      return v30;
    }
    return v4;
  }
  MiUnlockAndDereferenceVad(v8);
  MmUnsecureVirtualMemory(SecureHandle);
  return 0LL;
}
