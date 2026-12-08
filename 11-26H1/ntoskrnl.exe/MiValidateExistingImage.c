/*
 * XREFs of MiValidateExistingImage
 * Callers:
 *     MiShareExistingControlArea
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     MiRelocateImageAgain
 *     MiValidateSectionSigningPolicy
 *     SeCompareSigningLevels
 *     SeGetImageRequiredSigningLevel
 */

__int64 __fastcall MiValidateExistingImage(int *a1)
{
  __int64 v1; // r14
  struct _FILE_OBJECT *v3; // r12
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // ecx
  char v7; // r15
  char v8; // si
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r13
  int Flink; // ebp
  char v13; // r9
  unsigned int v14; // ebp
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // di
  int v19; // eax
  char v20; // cl
  __int64 v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+A0h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 8);
  if ( _bittest((const signed __int32 *)(v1 + 56), 0xBu) && (*a1 & 0x40000) != 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 12;
    return 3221226547LL;
  }
  v3 = (struct _FILE_OBJECT *)*((_QWORD *)a1 + 7);
  result = MiRelocateImageAgain(*((_QWORD *)a1 + 8), (*a1 & 0x20) != 0, ((unsigned int)*a1 >> 27) & 1);
  if ( (int)result < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 13;
    return result;
  }
  v6 = *a1;
  v7 = 0;
  v8 = 0;
  if ( (*a1 & 0x80u) != 0 )
  {
    v9 = 4;
    v10 = 20;
  }
  else if ( (v6 & 0x20) != 0 )
  {
    v9 = 1;
    v10 = 17;
  }
  else if ( (v6 & 0x10) != 0 )
  {
    if ( (v6 & 0x800) != 0 )
    {
      v9 = 8;
      v10 = 24;
    }
    else
    {
      v9 = 2;
      v10 = 18;
    }
  }
  else
  {
    v9 = 0;
    v10 = 16;
  }
  v11 = *(_QWORD *)v1;
  if ( (v6 & 0x400) == 0 )
  {
    v10 = v9;
  }
  if ( (*a1 & 0x210) == 0x200 )
  {
    Flink = (int)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink;
    LOBYTE(v5) = *((_BYTE *)a1 + 24);
    v13 = *(_BYTE *)(v11 + 15) & 0xF;
    LOBYTE(v22) = 0;
    result = SeGetImageRequiredSigningLevel((__int64)v3, v10, v5, v13, (char *)&v22);
    if ( (int)result < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 14;
      return result;
    }
    v6 = *a1;
    if ( (*a1 & 0x400) == 0 )
    {
      if ( *((_BYTE *)a1 + 24) && (Flink & 0x800000) != 0 )
      {
        v8 = 1;
      }
      if ( (Flink & 0x1000000) != 0 )
      {
        v7 = 8;
      }
      else
      {
        v7 = 0;
        if ( (Flink & 0x2000000) != 0 )
        {
          v7 = 6;
        }
      }
    }
    *((_BYTE *)a1 + 24) = v22;
  }
  if ( (v6 & 0x40000) != 0 )
  {
    v10 |= 0x40000000u;
    if ( !*((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 4;
    }
  }
  v14 = v10 | 0x20000000;
  if ( (v6 & 0x100000) == 0 )
  {
    v14 = v10;
  }
  if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (*a1 & 0x4000000) != 0 )
  {
    v14 |= 0x200000u;
  }
  if ( (*a1 & 0x200) != 0 )
  {
    v16 = (*(_QWORD *)((*(_QWORD *)(v1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 40) & 0xFFFFFFFFFFFFFFF8uLL) >> 3;
    v17 = *(unsigned __int8 *)(v11 + 15);
    if ( v16 > 0xFFFFFFFFFFFFFFFLL )
    {
      v16 = *(_QWORD *)((*(_QWORD *)(v1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 40) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    v18 = *(_BYTE *)(v11 + 15) & 0xF;
    if ( (*a1 & 0x10) != 0
      || qword_140F09B78
      && (LOBYTE(v15) = *(_BYTE *)(v11 + 15) & 0xF,
          v21 = v16,
          LOBYTE(v16) = *((_BYTE *)a1 + 24),
          (unsigned int)guard_dispatch_icall_no_overrides(
                          v14,
                          v16,
                          v15,
                          ((unsigned int)v17 >> 4) & 7,
                          v21,
                          *((_QWORD *)a1 + 20),
                          v3))
      || (LOBYTE(v16) = *((_BYTE *)a1 + 24), LOBYTE(v17) = v18, !(unsigned int)SeCompareSigningLevels(v17, v16))
      || (v14 & 0x40000000) != 0 && (*(_DWORD *)(v1 + 92) & 0xC0000) != 0x80000
      || !v18 && *(char *)(*(_QWORD *)(v11 + 56) + 46LL) < 0 )
    {
      v8 |= 2u;
    }
    LOBYTE(v16) = v7;
    LOBYTE(v17) = v18;
    v19 = SeCompareSigningLevels(v17, v16);
    v20 = v8 | 4;
    if ( v19 )
    {
      v20 = v8;
    }
    v8 = v20;
    if ( (*a1 & 0x2000000) != 0 )
    {
      v8 = v20 | 8;
    }
  }
  result = MiValidateSectionSigningPolicy(
             1u,
             v3,
             (__int64 *)v1,
             a1[42],
             *((_QWORD *)a1 + 20),
             v14,
             v8,
             *((_BYTE *)a1 + 24),
             v7);
  if ( (int)result < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 15;
  }
  return result;
}
