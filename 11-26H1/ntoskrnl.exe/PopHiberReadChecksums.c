/*
 * XREFs of PopHiberReadChecksums
 * Callers:
 *     PopRestoreHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     MmGetPhysicalAddress
 *     PopGetIoLocation
 *     PopInternalAddToDumpFile
 */

unsigned __int64 __fastcall PopHiberReadChecksums(ULONG_PTR BugCheckParameter3)
{
  unsigned __int64 result; // rax
  char *v2; // rbp
  __int64 v4; // r13
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rsi
  __int64 IoLocation; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // r9d
  unsigned __int64 v13; // rax
  bool v14; // cf
  size_t v15; // rcx
  size_t v16; // r14
  __int64 v17; // rax
  __int64 v18; // r12
  unsigned __int64 v19; // r9
  __int64 v20; // r13
  unsigned __int64 v21; // r14
  int v22; // eax
  SIZE_T v23; // r9
  ULONG_PTR BugCheckParameter4; // r12
  unsigned __int64 v25; // rax
  size_t v26; // [rsp+30h] [rbp-68h]
  __int64 v27; // [rsp+38h] [rbp-60h]
  unsigned __int64 v28; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  unsigned __int64 v30; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+10h]
  __int64 v32; // [rsp+B0h] [rbp+18h] BYREF

  result = (unsigned __int64)&retaddr;
  v2 = *(char **)(BugCheckParameter3 + 464);
  v32 = 0LL;
  v30 = 0LL;
  if ( v2 )
  {
    v4 = *(_QWORD *)(BugCheckParameter3 + 216);
    v5 = *(_QWORD *)(BugCheckParameter3 + 352);
    v31 = v5;
    v28 = __rdtsc();
    v6 = *(_QWORD *)(v4 + 120) << 12;
    v27 = v4;
    v7 = (2LL * *(_QWORD *)(v4 + 128) + 4095) & 0xFFFFFFFFFFFFF000uLL;
    while ( v7 )
    {
      IoLocation = PopGetIoLocation(*(_QWORD *)(BugCheckParameter3 + 176), v6, &v30);
      v9 = *(_QWORD *)(BugCheckParameter3 + 160);
      v10 = *(unsigned int *)(BugCheckParameter3 + 168);
      v11 = *(unsigned int *)(BugCheckParameter3 + 440);
      v12 = *(_DWORD *)(BugCheckParameter3 + 160);
      v32 = IoLocation;
      v13 = v30;
      v14 = v7 < v30;
      *(_QWORD *)v5 = 0LL;
      if ( v14 )
      {
        v13 = v7;
      }
      v15 = v10 << 12;
      if ( v13 < v15 )
      {
        v15 = v13;
      }
      v16 = v11 << 12;
      if ( v15 < v16 )
      {
        v16 = v15;
      }
      *(_DWORD *)(v5 + 40) = v16;
      *(_WORD *)(v5 + 10) = 0;
      v26 = v16;
      *(_QWORD *)(v5 + 32) = v9 & 0xFFFFFFFFFFFFF000uLL;
      *(_DWORD *)(v5 + 44) = v9 & 0xFFF;
      *(_WORD *)(v5 + 8) = 8 * ((v16 + (v9 & 0xFFF) + 4095) >> 12) + 48;
      v17 = *(_QWORD *)(BugCheckParameter3 + 160);
      *(_WORD *)(v5 + 10) = 1;
      v18 = 0LL;
      v19 = (v16 + (v12 & 0xFFF) + 4095LL) >> 12;
      *(_QWORD *)(v5 + 24) = v17;
      if ( v19 )
      {
        v20 = v31;
        v21 = v19;
        do
        {
          *(_QWORD *)(v20 + 8 * v18 + 48) = (unsigned __int64)MmGetPhysicalAddress((PVOID)(*(_QWORD *)(BugCheckParameter3 + 160)
                                                                                         + ((unsigned __int64)(unsigned int)v18 << 12))).QuadPart >> 12;
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < v21 );
        v16 = v26;
        v4 = v27;
        v5 = v31;
      }
      v22 = guard_dispatch_icall_no_overrides(0LL, &v32, v5);
      BugCheckParameter4 = v22;
      if ( v22 < 0 )
      {
        PopInternalAddToDumpFile(*(_QWORD *)(BugCheckParameter3 + 184), 0x178u, 0LL, v23);
        KeBugCheckEx(0xA0u, 0x10AuLL, 0xAuLL, BugCheckParameter3, BugCheckParameter4);
      }
      memmove(v2, *(const void **)(BugCheckParameter3 + 160), v16);
      v7 -= v16;
      v6 += v16;
      v2 += v16;
    }
    *(_QWORD *)(BugCheckParameter3 + 448) = *(_QWORD *)(v4 + 128);
    v25 = __rdtsc();
    result = (((unsigned __int64)HIDWORD(v25) << 32) | (unsigned int)v25) - v28;
    qword_140F11910 += result;
  }
  return result;
}
