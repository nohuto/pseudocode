/*
 * XREFs of KiOp_SGDTSIDT
 * Callers:
 *     <none>
 * Callees:
 *     KiOpRetrieveRegMemAddress
 *     memmove
 *     ProbeForRead
 */

__int64 __fastcall KiOp_SGDTSIDT(__int64 a1)
{
  int v2; // ecx
  char v3; // cl
  unsigned __int64 v4; // rax
  void *IdtBase; // rcx
  __int16 v6; // ax
  __int64 v7; // rdi
  char v8; // si
  __int16 Src; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v11; // [rsp+2Ah] [rbp-2Eh]
  char v12; // [rsp+68h] [rbp+10h] BYREF
  volatile void *Address; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h]

  Address = 0LL;
  v12 = 0;
  if ( (KiBugCheckActive & 3) != 0 || PopHibernateHvMinloopEnabled )
  {
    v2 = 1;
    if ( VslVsmEnabled )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v2 = 0;
  }
  if ( !KiNPIEPEnabled && (KeFeatureBits2 & 4) == 0 || *(_BYTE *)(a1 + 81) != 1 && !v2 )
  {
    return 0LL;
  }
LABEL_9:
  v3 = *(_BYTE *)(a1 + 81);
  if ( (*(_BYTE *)(a1 + 65) & 0x38) != 0 )
  {
    if ( v3 )
    {
      Src = 4095;
      v4 = 0xFFFFF80000001000uLL;
      goto LABEL_15;
    }
    IdtBase = KeGetPcr()->IdtBase;
    v6 = 4095;
LABEL_17:
    Src = v6;
    v11 = (unsigned __int64)IdtBase;
    goto LABEL_18;
  }
  if ( !v3 )
  {
    IdtBase = KeGetPcr()->NtTib.ExceptionList;
    v6 = 87;
    goto LABEL_17;
  }
  Src = 127;
  v4 = 0xFFFFF8534B590000uLL;
LABEL_15:
  v11 = v4;
LABEL_18:
  v7 = *(_QWORD *)(a1 + 32);
  v14 = v7;
  *(_DWORD *)v7 = -1073741819;
  if ( (int)KiOpRetrieveRegMemAddress(a1, (__int64 *)&Address, &v12, 0LL) < 0 )
  {
    Address = (volatile void *)-1LL;
  }
  else
  {
    v8 = *(_BYTE *)(a1 + 58);
    if ( v12 == 1 )
    {
      ProbeForRead(Address, (-(__int64)(v8 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 10, 1u);
    }
    memmove((void *)Address, &Src, (-(__int64)(v8 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 10);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 248LL) += (unsigned int)(*(_DWORD *)(a1 + 16) - *(_DWORD *)a1);
    ++KiOpDescriptorTableStoreSkip;
    *(_BYTE *)(a1 + 96) = 1;
  }
  if ( !*(_BYTE *)(a1 + 96) )
  {
    *(_DWORD *)v7 = -1073741819;
    *(_QWORD *)(v7 + 32) = 1LL;
    *(_QWORD *)(v7 + 40) = Address;
    *(_BYTE *)(a1 + 97) = 1;
  }
  return 0LL;
}
