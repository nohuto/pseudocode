/*
 * XREFs of HvlpSlowFlushPasidAddressList
 * Callers:
 *     HvlFlushPasid
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpFlushPasidAddressSpace
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlpSlowFlushPasidAddressList(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        char a5)
{
  __int64 v5; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-58h]
  _BYTE v14[64]; // [rsp+28h] [rbp-50h] BYREF

  v5 = a3;
  memset(v14, 0, 28);
  v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v14, 5, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    return HvlpFlushPasidAddressSpace(a1, a2);
  }
  v9[1] = 0LL;
  *((_DWORD *)v9 + 1) = a1;
  *(_DWORD *)v9 = a2;
  if ( a5 )
  {
    memmove(v9 + 2, a4, 8 * v5);
    *((_DWORD *)v10 + 2) |= 1u;
  }
  else
  {
    HvlpCopyFlushVaList(v5, (__int64)a4, 0, (__int64)(v9 + 2));
  }
  LODWORD(v13) = 161;
  HIDWORD(v13) = v5 & 0xFFF;
  HvcallInitiateHypercall(v13, *(__int64 *)&v14[24], 0LL);
  return HvlpReleaseHypercallPage((unsigned int *)v14, v12);
}
