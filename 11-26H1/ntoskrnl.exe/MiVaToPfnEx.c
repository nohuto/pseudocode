/*
 * XREFs of MiVaToPfnEx
 * Callers:
 *     MiCheckKernelShadow
 *     MiDecrementCloneBlock
 *     MiFreeInitializationCode
 *     MiGetContainingPageTable
 *     MiGetVirtualAddressState
 *     MiInitializeNonPagedPool
 *     MiInitializeShadowPageTable
 *     MmBuildMdlForNonPagedPool
 * Callees:
 *     MiPteHasShadow
 */

__int64 __fastcall MiVaToPfnEx(unsigned __int64 a1)
{
  unsigned __int64 v1; // r10
  unsigned __int64 v2; // r11
  int v3; // r8d
  unsigned __int64 *v4; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r10
  __int16 v10; // ax
  __int64 v11; // rax
  _KPROCESS *v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 KernelWaitTime; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-28h]
  unsigned __int64 v16; // [rsp+28h] [rbp-20h]
  unsigned __int64 v17; // [rsp+30h] [rbp-18h]
  __int64 v18; // [rsp+38h] [rbp-10h]

  v1 = a1;
  v15 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v16 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v17 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v2 = 0xFFFFF6FB7DBED000uLL;
  v18 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v3 = 4;
  do
  {
    v4 = (unsigned __int64 *)*(&v15 + --v3);
    v5 = *v4;
    if ( (unsigned __int64)v4 >= v2
      && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL
      && (v5 & 1) != 0
      && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
    {
      v12 = MiPteHasShadow();
      if ( v12 )
      {
        KernelWaitTime = v12[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v13 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v5 |= 0x20uLL;
          }
        }
      }
    }
  }
  while ( v3 && (v5 & 0x80u) == 0LL );
  v6 = (v5 >> 12) & 0xFFFFFFFFFFLL;
  if ( v3 )
  {
    v8 = 1LL;
    v9 = v1 >> 12;
    do
    {
      v10 = v9;
      v9 >>= 9;
      v11 = v8 * (v10 & 0x1FF);
      v8 <<= 9;
      v6 += v11;
      --v3;
    }
    while ( v3 );
  }
  return v6;
}
