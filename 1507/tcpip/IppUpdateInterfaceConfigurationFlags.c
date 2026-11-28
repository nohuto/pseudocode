/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x1C0087D64
 * Callers:
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     Template_qsqq @ 0x1C0156C48 (Template_qsqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0164818 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C01648E4 (IppLocalitySetOtherStatefulAddressConfig.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r13
  char v7; // r12
  volatile signed __int32 *v11; // rbx
  char v12; // dl
  char v13; // dl
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v11 = (volatile signed __int32 *)a1;
  if ( a2 != -1 )
  {
    v12 = *(_BYTE *)(a1 + 393);
    if ( a2 != (v12 & 1) )
    {
      if ( a2 || !a4 )
      {
        v6 = 1;
        v5 = 1;
        LOBYTE(a1) = v12 ^ (a2 ^ v12) & 1;
        *((_BYTE *)v11 + 393) = a1;
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D38 & 4) != 0 )
          Template_qsqq(a1, v12, 1, *((_DWORD *)v11 + 2), (__int64)"ManagedAddressConfiguration", a1 & 1, a5);
      }
      *(_DWORD *)(*(_QWORD *)v11 + 112LL) = 1;
    }
  }
  if ( a3 != -1 )
  {
    v13 = *((_BYTE *)v11 + 393);
    if ( a3 != ((v13 & 2) != 0) )
    {
      if ( a3 || !a4 )
      {
        v7 = 1;
        v5 = 1;
        LOBYTE(a1) = v13 ^ (v13 ^ (2 * a3)) & 2;
        *((_BYTE *)v11 + 393) = a1;
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D38 & 4) != 0 )
          Template_qsqq(a1, v13, 1, *((_DWORD *)v11 + 2), (__int64)"OtherStatefulConfiguration", (a1 & 2) != 0, a5);
      }
      *(_DWORD *)(*(_QWORD *)v11 + 112LL) = 1;
    }
  }
  if ( a4 )
  {
    v14 = *((_QWORD *)v11 + 111);
    if ( !v14 )
      v14 = *((_QWORD *)v11 + 112);
    if ( v14 )
    {
      if ( a3 && v7 )
      {
        v18 = *(_OWORD *)(v11 + 222);
        IppLocalitySetOtherStatefulAddressConfig(&v18, 0LL);
      }
      if ( a2 && v6 )
      {
        v19 = *(_OWORD *)(v11 + 222);
        IppLocalitySetManagedAddressConfig(&v19, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v15 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v16 = (v15 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v15) >> 1)) >> 8;
    v17 = v16 + 1;
    if ( v16 == -1 )
      v17 = 1;
    IppTimerUpdateNextExpirationTick(v16, v17);
    IppNotifyInterfaceChange(v11, 0, 0, 0LL);
  }
}
