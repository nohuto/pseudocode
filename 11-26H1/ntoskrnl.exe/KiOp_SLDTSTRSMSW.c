/*
 * XREFs of KiOp_SLDTSTRSMSW
 * Callers:
 *     <none>
 * Callees:
 *     KiOpRetrieveRegMemAddress
 *     ProbeForRead
 */

__int64 __fastcall KiOp_SLDTSTRSMSW(__int64 a1)
{
  int v2; // ecx
  int v3; // r14d
  unsigned int v4; // r15d
  __int64 v5; // r12
  int v6; // eax
  SIZE_T v7; // rdx
  __int64 v8; // rsi
  char v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+78h] [rbp+20h] BYREF

  Address = 0LL;
  v10 = 0;
  v11 = 0;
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
  if ( (KiNPIEPEnabled || (KeFeatureBits2 & 4) != 0) && (*(_BYTE *)(a1 + 81) == 1 || v2) )
  {
LABEL_9:
    v3 = 8;
    if ( (*(_BYTE *)(a1 + 65) & 0x38) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 65) & 0x38) == 8 )
      {
        v4 = 64;
      }
      else
      {
        v4 = __readcr0();
      }
    }
    else
    {
      v4 = 0;
    }
    v5 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v5 = -1073741819;
    if ( (int)KiOpRetrieveRegMemAddress(a1, (__int64 *)&Address, &v10, &v11) < 0 )
    {
      v8 = -1LL;
LABEL_32:
      if ( !*(_BYTE *)(a1 + 96) )
      {
        *(_DWORD *)v5 = -1073741819;
        *(_QWORD *)(v5 + 32) = 1LL;
        *(_QWORD *)(v5 + 40) = v8;
        *(_BYTE *)(a1 + 97) = 1;
      }
      return 0LL;
    }
    v6 = *(_DWORD *)(a1 + 48) & 0x40;
    if ( *(_BYTE *)(a1 + 58) )
    {
      if ( !v6 )
      {
        v7 = 4LL;
LABEL_20:
        v3 = v7;
LABEL_22:
        v8 = (__int64)Address;
        if ( v10 == 1 )
        {
          ProbeForRead(Address, v7, 1u);
        }
        if ( !v11 || v3 == 2 )
        {
          *(_WORD *)v8 = v4;
        }
        else if ( v3 == 4 )
        {
          *(_DWORD *)v8 = v4;
        }
        else
        {
          *(_QWORD *)v8 = v4;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 248LL) += (unsigned int)(*(_DWORD *)(a1 + 16) - *(_DWORD *)a1);
        ++KiOpDescriptorTableStoreSkip;
        *(_BYTE *)(a1 + 96) = 1;
        goto LABEL_32;
      }
    }
    else if ( !v6 )
    {
      v7 = 8LL;
      goto LABEL_22;
    }
    v7 = 2LL;
    goto LABEL_20;
  }
  return 0LL;
}
