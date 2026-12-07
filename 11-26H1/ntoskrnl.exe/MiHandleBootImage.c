/*
 * XREFs of MiHandleBootImage
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAllocateDriverPage
 *     MiFreeBootDriverPages
 *     MiGetBootImagePageProtection
 *     MiGetPfnSlabType
 *     MiTradeBootImagePage
 *     MiUpdateBootHpatPagesInUse
 *     RtlImageNtHeaderEx
 */

void __fastcall MiHandleBootImage(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  BOOL v6; // r14d
  unsigned __int64 v7; // rbp
  volatile unsigned __int64 *v8; // rbx
  volatile unsigned __int64 *v9; // r12
  unsigned __int64 updated; // rax
  __int64 v11; // rdi
  __int64 v12; // r9
  PIMAGE_NT_HEADERS v13; // r14
  volatile unsigned __int64 *v14; // rsi
  unsigned int v15; // edi
  __int64 v16; // r8
  char BootImagePageProtection; // al
  ULONG_PTR DriverPage; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+68h] [rbp+10h] BYREF
  __int64 v20; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 48);
  v5 = (unsigned __int64)(unsigned int)(dword_140E36938 + dword_140E36934) >> 12;
  v20 = *(unsigned int *)&stru_140E2D510.WaitBlockFill11[72];
  v6 = (PVOID)v4 == PsNtosImageBase || (PVOID)v4 == PsHalImageBase;
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)v4, 0LL, &OutHeaders);
  v7 = ((unsigned __int64)*(unsigned int *)(a2 + 64) + 4095) >> 12;
  v8 = (volatile unsigned __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v9 = &v8[v7];
  if ( v6 )
  {
    v5 = (unsigned __int64)(unsigned int)dword_140E36934 >> 12;
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v4) )
    {
      v7 = (v7 + 511) & 0xFFFFFFFFFFFFFE00uLL;
      v5 = (v5 + 511) & 0xFFFFFFFFFFFFFE00uLL;
      v9 = &v8[v7];
    }
  }
  updated = MiUpdateBootHpatPagesInUse(a2, v9, a1);
  v11 = v5 - updated;
  v12 = v11 + v20;
  if ( v6 )
  {
    v12 = v11;
  }
  if ( v12 )
  {
    MiFreeBootDriverPages(0LL, (void *)v4, (unsigned __int64)&v9[updated], v12);
  }
  if ( !v6 )
  {
    v13 = OutHeaders;
    OutHeaders->OptionalHeader.ImageBase = v4;
    if ( (*(_DWORD *)(a2 + 104) & 0x800000) == 0 )
    {
      v14 = &v8[v7];
      OutHeaders = 0LL;
      v15 = 0;
      while ( v8 < v14 )
      {
        if ( (unsigned int)MiGetPfnSlabType(48 * ((*v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) == 9 )
        {
          BootImagePageProtection = MiGetBootImagePageProtection(v15, (__int64)v13, v16, &OutHeaders);
          DriverPage = MiAllocateDriverPage((__int64)&MiSystemPartition, BootImagePageProtection, 1);
          if ( DriverPage != -1LL )
          {
            MiTradeBootImagePage(v8, DriverPage);
          }
        }
        ++v8;
        v15 += 4096;
      }
    }
  }
}
