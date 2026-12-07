/*
 * XREFs of PnprCopyReservedMapping
 * Callers:
 *     PnprRecopyMirrorPages
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     MmContainingPageForReservedMapping
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     PnprGetPageDestination
 */

__int64 PnprCopyReservedMapping()
{
  __int64 v0; // rax
  __int64 v1; // r15
  __int64 v2; // r14
  __int64 v3; // r8
  unsigned int v4; // edi
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  ULONG_PTR v8; // rax
  ULONG_PTR v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rsi
  PHYSICAL_ADDRESS v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r12
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v25; // rcx
  __int64 v26; // rsi
  size_t v27; // rdi
  char *v28; // rbx
  char *v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  int v32; // eax
  _QWORD v33[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD Src[16]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v35[16]; // [rsp+B0h] [rbp-50h] BYREF

  v33[0] = 0LL;
  v0 = *(unsigned int *)(PnprContext + 180);
  v1 = *(_QWORD *)(PnprContext + 144);
  v2 = 3 * v0;
  v3 = *(_QWORD *)(v1 + 24 * v0);
  if ( (*(_BYTE *)(v3 + 10) & 1) != 0 )
  {
    MmUnmapReservedMapping(*(PVOID *)(v1 + 24 * v0 + 8), 'QpnP', (PMDL)v3);
  }
  memset_0(Src, 0, sizeof(Src));
  memset_0(v35, 0, sizeof(v35));
  v4 = 0;
  PhysicalAddress = MmGetPhysicalAddress((PVOID)(*(_QWORD *)(v1 + 8 * v2) & 0xFFFFFFFFFFFFF000uLL));
  if ( (int)PnprGetPageDestination(PhysicalAddress.QuadPart, (__int64)v33) >= 0 && v33[0] != 0x7FFFFFFFFFFFFFFFLL )
  {
    v4 = 1;
    v35[0] = v33[0] >> 12;
    Src[0] = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
  }
  v6 = *(_QWORD *)(v1 + 8 * v2 + 8);
  v7 = v6 + 0x10000;
  while ( v6 < v7 )
  {
    v8 = MmContainingPageForReservedMapping(v6);
    v9 = v8;
    if ( (!v4 || v8 != Src[v4 - 1])
      && (int)PnprGetPageDestination(v8 << 12, (__int64)v33) >= 0
      && v33[0] != 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v4 >= 0x10 )
      {
        return 3221225485LL;
      }
      v10 = v4;
      v11 = v33[0] >> 12;
      ++v4;
      Src[v10] = v9 & 0xFFFFFFFFFFFFFLL;
      v35[v10] = v11;
    }
    v6 += 4096LL;
  }
  v12 = *(unsigned int *)(PnprContext + 180);
  v13 = *(_QWORD *)(PnprContext + 136);
  v14 = 3 * v12;
  v15 = MmGetPhysicalAddress((PVOID)(*(_QWORD *)(v13 + 24 * v12) & 0xFFFFFFFFFFFFF000uLL));
  if ( (int)PnprGetPageDestination(v15.QuadPart, (__int64)v33) >= 0 && v33[0] != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v4 >= 0x10 )
    {
      return 3221225485LL;
    }
    v16 = v4;
    v17 = v33[0] >> 12;
    ++v4;
    Src[v16] = (unsigned __int64)v15.QuadPart >> 12;
    v35[v16] = v17;
  }
  v18 = *(_QWORD *)(v13 + 8 * v14 + 8);
  v19 = v18 + 0x10000;
  while ( v18 < v19 )
  {
    v20 = MmContainingPageForReservedMapping(v18);
    v21 = v20;
    if ( v4 > 0x10 )
    {
      return 3221225485LL;
    }
    if ( (!v4 || v20 != Src[v4 - 1])
      && (int)PnprGetPageDestination(v20 << 12, (__int64)v33) >= 0
      && v33[0] != 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v4 >= 0x10 )
      {
        return 3221225485LL;
      }
      v22 = v4;
      v23 = v33[0] >> 12;
      ++v4;
      Src[v22] = v21 & 0xFFFFFFFFFFFFFLL;
      v35[v22] = v23;
    }
    v18 += 4096LL;
  }
  if ( !v4 )
  {
    return 0LL;
  }
  v25 = *(_QWORD *)(v1 + 8 * v2);
  v26 = v4;
  *(_DWORD *)(v25 + 40) = v4 << 13;
  *(_WORD *)(v25 + 8) = 16 * v4 + 48;
  v27 = 8LL * v4;
  *(_QWORD *)v25 = 0LL;
  *(_WORD *)(v25 + 10) = 0;
  *(_QWORD *)(v25 + 32) = 0LL;
  *(_DWORD *)(v25 + 44) = 0;
  v28 = (char *)(*(_QWORD *)(v1 + 8 * v2) + 48LL);
  memmove(v28, Src, v27);
  memmove(&v28[v27], v35, v27);
  *(_WORD *)(*(_QWORD *)(v1 + 8 * v2) + 10LL) |= *(_WORD *)(v1 + 8 * v2 + 16);
  v29 = (char *)MmMapLockedPagesWithReservedMapping(
                  *(PVOID *)(v1 + 8 * v2 + 8),
                  'QpnP',
                  *(PMDL *)(v1 + 8 * v2),
                  MmCached);
  if ( v29 )
  {
    memmove(&v29[4096 * v26], v29, v26 << 12);
    return 0LL;
  }
  v30 = PnprContext;
  v31 = *(_DWORD *)(PnprContext + 33288);
  if ( !v31 )
  {
    v31 = 5438;
  }
  *(_DWORD *)(PnprContext + 33288) = v31;
  v32 = *(_DWORD *)(v30 + 33292);
  if ( !v32 )
  {
    v32 = 10;
  }
  *(_DWORD *)(v30 + 33292) = v32;
  return 3221225626LL;
}
