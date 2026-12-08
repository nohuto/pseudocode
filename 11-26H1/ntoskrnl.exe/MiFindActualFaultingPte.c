/*
 * XREFs of MiFindActualFaultingPte
 * Callers:
 *     MiFindActualFaultingPte
 *     MiFinishHardFault
 *     MiIsFaultPteIntact
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCheckVirtualAddress
 *     MiFillPteHierarchy
 *     MiFindActualFaultingPte
 *     MiGetPrototypePteDirect
 *     MiGetSystemRegionType
 *     MiIsPrototypePteVadLookup
 *     MiPteHasShadow
 *     MiReadPteShadow
 */

__int64 __fastcall MiFindActualFaultingPte(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  int v6; // eax
  unsigned __int64 v7; // r8
  unsigned __int64 PrototypePteDirect; // rdi
  __int64 result; // rax
  _KPROCESS *v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v13; // rcx
  int v14; // r11d
  int v15; // r10d
  __int64 *v16; // r9
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v19[2]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v21; // [rsp+92h] [rbp-6Eh]
  char v22; // [rsp+94h] [rbp-6Ch]
  char v23; // [rsp+95h] [rbp-6Bh]
  __int64 v24; // [rsp+98h] [rbp-68h]

  memset(v19, 0, sizeof(v19));
  memset_0(v20, 0, 0xA8uLL);
  if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 72) != ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      return *(_QWORD *)(a1 + 72);
    }
    v4 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_4:
    v5 = *(_QWORD *)v4;
    if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v5 & 1) == 0 )
      {
LABEL_6:
        if ( (v5 & 0x400) == 0 )
        {
          return v4;
        }
        if ( (v5 & 0x400000000000000LL) == 0 )
        {
          LOBYTE(v6) = MiIsPrototypePteVadLookup(v5);
          if ( !v6 )
          {
            PrototypePteDirect = MiGetPrototypePteDirect(v7);
            goto LABEL_10;
          }
          v18 = 0;
          PrototypePteDirect = MiCheckVirtualAddress(a2, &v18, 0LL, 0LL);
          if ( PrototypePteDirect )
          {
LABEL_10:
            if ( (unsigned int)MiGetSystemRegionType(PrototypePteDirect) != 4 )
            {
              v23 &= ~1u;
              v20[0] = PrototypePteDirect;
              v22 = 17;
              v21 = 0;
              v24 = ((PrototypePteDirect >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
              result = MiFindActualFaultingPte((__int64)v20, PrototypePteDirect);
              if ( !result )
              {
                return v4;
              }
              return result;
            }
            return v4;
          }
        }
        return 0LL;
      }
      if ( (v5 & 0x20) == 0 || (v5 & 0x42) == 0 )
      {
        v10 = MiPteHasShadow();
        if ( v10 )
        {
          KernelWaitTime = v10[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v13 = *(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF));
            if ( (v13 & 0x20) != 0 )
            {
              v11 |= 0x20uLL;
            }
            v5 = v11 | 0x42;
            if ( (v13 & 0x42) == 0 )
            {
              v5 = v11;
            }
          }
        }
      }
    }
    if ( (v5 & 1) != 0 )
    {
      return 0LL;
    }
    goto LABEL_6;
  }
  MiFillPteHierarchy(a2, (unsigned __int64 *)v19);
  v14 = 4;
  while ( 1 )
  {
    v15 = v14--;
    v16 = (__int64 *)*((_QWORD *)v19 + v14);
    v17 = *v16;
    if ( (unsigned __int64)v16 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v16 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      LOBYTE(v17) = MiReadPteShadow(*((_QWORD *)v19 + v14), *v16);
    }
    if ( (v17 & 1) == 0 )
    {
      return (__int64)v16;
    }
    if ( (v17 & 0x80u) != 0LL )
    {
      return 0LL;
    }
    if ( v15 == 2 )
    {
      v4 = *(_QWORD *)&v19[0];
      goto LABEL_4;
    }
  }
}
