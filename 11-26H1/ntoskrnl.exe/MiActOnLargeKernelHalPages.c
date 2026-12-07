/*
 * XREFs of MiActOnLargeKernelHalPages
 * Callers:
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitSystem
 *     MiProtectSystemImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlImageNtHeader
 */

__int64 __fastcall MiActOnLargeKernelHalPages(char *a1, __int64 a2, unsigned int a3)
{
  PIMAGE_NT_HEADERS v4; // rax
  __int64 v5; // r8
  PIMAGE_NT_HEADERS v6; // r14
  __int64 *v7; // rbx
  char *v8; // rdx
  int v9; // ebp
  unsigned __int64 v10; // r10
  char *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // r15
  __int64 result; // rax
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  int v18; // [rsp+48h] [rbp-50h]
  __int128 v19; // [rsp+4Ch] [rbp-4Ch]
  int v20; // [rsp+5Ch] [rbp-3Ch]

  v4 = RtlImageNtHeader(a1);
  v5 = 0x40000000LL;
  v17 = 0LL;
  v16 = 0LL;
  v6 = v4;
  v20 = 0x40000000;
  v7 = &v16;
  v8 = a1;
  v9 = v4->FileHeader.NumberOfSections + 1;
  LODWORD(v17) = v4->OptionalHeader.SizeOfHeaders;
  v10 = (unsigned __int64)a1;
  v18 = v17;
  v19 = 0LL;
  while ( v9 )
  {
    v11 = &a1[*((unsigned int *)v7 + 3)];
    v12 = *((_DWORD *)v7 + 9) & 0xE0000000;
    v13 = *(unsigned int *)((char *)v7
                          + (-(__int64)(*((_DWORD *)v7 + 4) < *((_DWORD *)v7 + 2)) & 0xFFFFFFFFFFFFFFF8uLL)
                          + 16);
    if ( v12 != (_DWORD)v5 )
    {
      if ( v10 < (unsigned __int64)v11 )
      {
        result = guard_dispatch_icall_no_overrides(v10, v11, v5, a3);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v5 = v12;
      v10 = (unsigned __int64)v11;
    }
    v8 = &v11[(v13 + 4095) & 0xFFFFFFFFFFFFF000uLL];
    if ( v7 == &v16 )
    {
      v7 = (__int64 *)((char *)&v6->OptionalHeader + v6->FileHeader.SizeOfOptionalHeader);
    }
    else
    {
      v7 += 5;
    }
    --v9;
  }
  return guard_dispatch_icall_no_overrides(v10, (unsigned __int64)(v8 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL, v5, a3);
}
