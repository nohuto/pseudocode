/*
 * XREFs of MmGetSectionInformation
 * Callers:
 *     AlpcpMapLegacyPortView
 *     DbgkpSendErrorMessage
 *     NtQueryInformationProcess
 *     NtQuerySection
 *     PspAllocateProcess
 *     PspLocateSystemDll
 * Callees:
 *     memset_0
 *     MiAweControlArea
 *     MiGetControlAreaLoadConfig
 *     MiModeCopyExceptionFilterEx
 *     MiRelocateAmount
 *     MiSectionControlArea
 *     MmIsUserAddress
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MmGetSectionInformation(__int64 a1, int a2, __int64 *a3)
{
  int v6; // r12d
  unsigned __int64 v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // r13
  bool v10; // r14
  __int64 v11; // r8
  size_t v12; // r8
  __int64 *v13; // rcx
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  __int16 v19; // r8
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int *ControlAreaLoadConfig; // rax
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 Source; // [rsp+20h] [rbp-78h] BYREF
  int v29; // [rsp+28h] [rbp-70h]
  int v30; // [rsp+2Ch] [rbp-6Ch]
  __int64 v31; // [rsp+30h] [rbp-68h]
  __int128 v32; // [rsp+38h] [rbp-60h]
  __int128 v33; // [rsp+48h] [rbp-50h]
  __int64 v34; // [rsp+58h] [rbp-40h]
  int v35; // [rsp+60h] [rbp-38h]

  memset_0(&Source, 0, 0x48uLL);
  v6 = *(_DWORD *)(a1 + 56);
  v7 = MiSectionControlArea(a1);
  if ( MiAweControlArea(v7) )
  {
    return 3221225485LL;
  }
  v9 = *v8;
  v10 = MmIsUserAddress(a3) != 0;
  memset_0(&Source, 0, 0x48uLL);
  if ( !a2 )
  {
    v15 = (v6 & 0x1000) != 0 ? 0x4000000 : 0;
    if ( (v6 & 0x2000) != 0 )
    {
      v15 = (v6 & 0x1000) != 0 ? 201326592 : 0x8000000;
    }
    if ( (v6 & 0x20) != 0 )
    {
      v15 = 0x1000000;
    }
    v16 = v15 | 0x200000;
    if ( (v6 & 0x40) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x800000;
    if ( (v6 & 0x80u) == 0 )
    {
      v17 = v16;
    }
    v18 = v17 | 0x80000;
    if ( v6 >= 0 )
    {
      v18 = v17;
    }
    v19 = *(_WORD *)(v9 + 12);
    v20 = v18 | 0x10000000;
    if ( (v19 & 0x2000) == 0 )
    {
      v20 = v18;
    }
    v21 = v20 | 0x40000000;
    if ( (v19 & 0x1000) == 0 )
    {
      v21 = v20;
    }
    v22 = v21 | 0x20000000;
    if ( (*(_DWORD *)(v7 + 56) & 0x20020) != 0x20020 )
    {
      v22 = v21;
    }
    Source = *(_QWORD *)(a1 + 24) << 12;
    v31 = *(_QWORD *)(a1 + 48);
    v29 = v22;
    v12 = 24LL;
    v13 = a3;
    if ( v10 )
    {
      goto LABEL_50;
    }
    RtlCopyVolatileMemory(a3, &Source, 0x18uLL);
    return 0LL;
  }
  if ( (v6 & 0x20) != 0 )
  {
    if ( a2 != 1 && a2 != 4 )
    {
      v26 = MiRelocateAmount(v7);
      if ( a2 == 2 )
      {
        if ( (*(_DWORD *)(v7 + 56) & 0x8000) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
        {
          v26 += stru_140E2D510.Padding[3] - *(_QWORD *)(v9 + 32);
        }
        if ( v10 )
        {
          RtlWriteULong64ToUser(a3, v26);
        }
        else
        {
          *a3 = v26;
        }
      }
      else
      {
        v27 = *(_QWORD *)(v9 + 32) - v26;
        if ( v10 )
        {
          RtlWriteULong64ToUser(a3, v27);
        }
        else
        {
          *a3 = v27;
        }
      }
      return 0LL;
    }
    v11 = *(_QWORD *)(v9 + 56);
    Source = *(_QWORD *)v11;
    v29 = *(_DWORD *)(v11 + 8);
    v30 = *(_DWORD *)(v11 + 12);
    v31 = *(_QWORD *)(v11 + 16);
    v32 = *(_OWORD *)(v11 + 24);
    v33 = *(_OWORD *)(v11 + 40);
    v34 = *(_QWORD *)(v11 + 56);
    if ( (*(_DWORD *)(v7 + 56) & 0x8000) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
    {
      Source = stru_140E2D510.Padding[3] | (unsigned __int16)Source;
    }
    if ( a2 != 1 )
    {
      ControlAreaLoadConfig = (int *)MiGetControlAreaLoadConfig(v7);
      if ( ControlAreaLoadConfig )
      {
        v25 = *ControlAreaLoadConfig;
        if ( (v25 & 0x10) != 0 )
        {
          v35 |= 1u;
        }
        if ( (v25 & 8) != 0 )
        {
          v35 |= 0x100u;
        }
        if ( (v25 & 1) != 0 )
        {
          v35 |= 0x200u;
        }
      }
      if ( (*(_DWORD *)(v24 + 76) & 1) != 0 )
      {
        v35 |= 2u;
      }
      if ( (*(_DWORD *)(v24 + 76) & 2) != 0 )
      {
        v35 |= 8u;
      }
      if ( (*(_DWORD *)(v24 + 76) & 4) != 0 )
      {
        v35 |= 0x10u;
      }
      if ( (*(_DWORD *)(v24 + 76) & 8) != 0 )
      {
        v35 |= 0x20u;
      }
      if ( (*(_DWORD *)(v24 + 76) & 0x10) != 0 )
      {
        v35 |= 0x40u;
      }
      if ( (*(_DWORD *)(v24 + 76) & 0x20) != 0 )
      {
        v35 |= 0x80u;
      }
      v12 = 72LL;
      v13 = a3;
      if ( !v10 )
      {
        RtlCopyVolatileMemory(a3, &Source, 0x48uLL);
        return 0LL;
      }
      goto LABEL_50;
    }
    v12 = 64LL;
    v13 = a3;
    if ( v10 )
    {
LABEL_50:
      RtlCopyToUser(v13, &Source, v12);
      return 0LL;
    }
    RtlCopyVolatileMemory(a3, &Source, 0x40uLL);
    return 0LL;
  }
  return 3221225545LL;
}
