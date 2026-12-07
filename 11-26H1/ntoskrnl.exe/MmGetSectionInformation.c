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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // r13
  bool v12; // r14
  __int64 v13; // r8
  size_t v14; // r8
  __int64 *v15; // rcx
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  __int16 v21; // r8
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int *ControlAreaLoadConfig; // rax
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 Source; // [rsp+20h] [rbp-78h] BYREF
  int v31; // [rsp+28h] [rbp-70h]
  int v32; // [rsp+2Ch] [rbp-6Ch]
  __int64 v33; // [rsp+30h] [rbp-68h]
  __int128 v34; // [rsp+38h] [rbp-60h]
  __int128 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+58h] [rbp-40h]
  int v37; // [rsp+60h] [rbp-38h]

  memset_0(&Source, 0, 0x48uLL);
  v6 = *(_DWORD *)(a1 + 56);
  v7 = MiSectionControlArea(a1);
  if ( MiAweControlArea(v7, v8, v9) )
  {
    return 3221225485LL;
  }
  v11 = *v10;
  v12 = MmIsUserAddress(a3) != 0;
  memset_0(&Source, 0, 0x48uLL);
  if ( !a2 )
  {
    v17 = (v6 & 0x1000) != 0 ? 0x4000000 : 0;
    if ( (v6 & 0x2000) != 0 )
    {
      v17 = (v6 & 0x1000) != 0 ? 201326592 : 0x8000000;
    }
    if ( (v6 & 0x20) != 0 )
    {
      v17 = 0x1000000;
    }
    v18 = v17 | 0x200000;
    if ( (v6 & 0x40) == 0 )
    {
      v18 = v17;
    }
    v19 = v18 | 0x800000;
    if ( (v6 & 0x80u) == 0 )
    {
      v19 = v18;
    }
    v20 = v19 | 0x80000;
    if ( v6 >= 0 )
    {
      v20 = v19;
    }
    v21 = *(_WORD *)(v11 + 12);
    v22 = v20 | 0x10000000;
    if ( (v21 & 0x2000) == 0 )
    {
      v22 = v20;
    }
    v23 = v22 | 0x40000000;
    if ( (v21 & 0x1000) == 0 )
    {
      v23 = v22;
    }
    v24 = v23 | 0x20000000;
    if ( (*(_DWORD *)(v7 + 56) & 0x20020) != 0x20020 )
    {
      v24 = v23;
    }
    Source = *(_QWORD *)(a1 + 24) << 12;
    v33 = *(_QWORD *)(a1 + 48);
    v31 = v24;
    v14 = 24LL;
    v15 = a3;
    if ( v12 )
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
      v28 = MiRelocateAmount(v7);
      if ( a2 == 2 )
      {
        if ( (*(_DWORD *)(v7 + 56) & 0x8000) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
        {
          v28 += stru_140E2D510.Padding[3] - *(_QWORD *)(v11 + 32);
        }
        if ( v12 )
        {
          RtlWriteULong64ToUser(a3, v28);
        }
        else
        {
          *a3 = v28;
        }
      }
      else
      {
        v29 = *(_QWORD *)(v11 + 32) - v28;
        if ( v12 )
        {
          RtlWriteULong64ToUser(a3, v29);
        }
        else
        {
          *a3 = v29;
        }
      }
      return 0LL;
    }
    v13 = *(_QWORD *)(v11 + 56);
    Source = *(_QWORD *)v13;
    v31 = *(_DWORD *)(v13 + 8);
    v32 = *(_DWORD *)(v13 + 12);
    v33 = *(_QWORD *)(v13 + 16);
    v34 = *(_OWORD *)(v13 + 24);
    v35 = *(_OWORD *)(v13 + 40);
    v36 = *(_QWORD *)(v13 + 56);
    if ( (*(_DWORD *)(v7 + 56) & 0x8000) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
    {
      Source = stru_140E2D510.Padding[3] | (unsigned __int16)Source;
    }
    if ( a2 != 1 )
    {
      ControlAreaLoadConfig = (int *)MiGetControlAreaLoadConfig(v7);
      if ( ControlAreaLoadConfig )
      {
        v27 = *ControlAreaLoadConfig;
        if ( (v27 & 0x10) != 0 )
        {
          v37 |= 1u;
        }
        if ( (v27 & 8) != 0 )
        {
          v37 |= 0x100u;
        }
        if ( (v27 & 1) != 0 )
        {
          v37 |= 0x200u;
        }
      }
      if ( (*(_DWORD *)(v26 + 76) & 1) != 0 )
      {
        v37 |= 2u;
      }
      if ( (*(_DWORD *)(v26 + 76) & 2) != 0 )
      {
        v37 |= 8u;
      }
      if ( (*(_DWORD *)(v26 + 76) & 4) != 0 )
      {
        v37 |= 0x10u;
      }
      if ( (*(_DWORD *)(v26 + 76) & 8) != 0 )
      {
        v37 |= 0x20u;
      }
      if ( (*(_DWORD *)(v26 + 76) & 0x10) != 0 )
      {
        v37 |= 0x40u;
      }
      if ( (*(_DWORD *)(v26 + 76) & 0x20) != 0 )
      {
        v37 |= 0x80u;
      }
      v14 = 72LL;
      v15 = a3;
      if ( !v12 )
      {
        RtlCopyVolatileMemory(a3, &Source, 0x48uLL);
        return 0LL;
      }
      goto LABEL_50;
    }
    v14 = 64LL;
    v15 = a3;
    if ( v12 )
    {
LABEL_50:
      RtlCopyToUser(v15, &Source, v14);
      return 0LL;
    }
    RtlCopyVolatileMemory(a3, &Source, 0x40uLL);
    return 0LL;
  }
  return 3221225545LL;
}
