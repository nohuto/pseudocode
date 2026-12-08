/*
 * XREFs of MxZeroBootMappings
 * Callers:
 *     MiInitNucleus
 *     MxZeroBootMappings
 * Callees:
 *     MiFreeBootPageTable
 *     MiPteHasShadow
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 *     MxZeroBootMappings
 */

void __fastcall MxZeroBootMappings(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  _KPROCESS *v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v10; // r8
  int v11; // ecx

  if ( a1 < a2 )
  {
    v5 = a1;
    while ( 1 )
    {
      v6 = *(_QWORD *)v5;
      if ( v5 >= 0xFFFFF6FB7DBED000uLL
        && v5 <= 0xFFFFF6FB7DBED7F8uLL
        && (v6 & 1) != 0
        && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
      {
        v7 = MiPteHasShadow();
        if ( v7 )
        {
          KernelWaitTime = v7[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v10 = *(_QWORD *)(KernelWaitTime + 8 * ((v5 >> 3) & 0x1FF));
            if ( (v10 & 0x20) != 0 )
            {
              v8 |= 0x20uLL;
            }
            v6 = v8 | 0x42;
            if ( (v10 & 0x42) == 0 )
            {
              v6 = v8;
            }
          }
        }
      }
      if ( !v6 )
      {
        goto LABEL_26;
      }
      if ( (v6 & 1) == 0 )
      {
        goto LABEL_21;
      }
      if ( (v6 & 0x80u) == 0LL )
      {
        break;
      }
      *(_QWORD *)v5 = 0LL;
LABEL_26:
      v5 += 8LL;
      if ( v5 >= a2 )
      {
        return;
      }
    }
    if ( a3 > 1 )
    {
      MxZeroBootMappings((__int64)(v5 << 25) >> 16, ((__int64)(v5 << 25) >> 16) + 4096, (unsigned int)(a3 - 1));
    }
    MiFreeBootPageTable((v6 >> 12) & 0xFFFFFFFFFFLL);
LABEL_21:
    v11 = 0;
    if ( v5 >= 0xFFFFF6FB7DBED000uLL && v5 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v11 = MiSanitizeShadowPxe();
    }
    *(_QWORD *)v5 = 0LL;
    if ( v11 )
    {
      MiWritePteShadow(v5);
    }
    goto LABEL_26;
  }
}
