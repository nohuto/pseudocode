/*
 * XREFs of MiInitializeCreateSectionPacket
 * Callers:
 *     MiCreateSection
 * Callees:
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     MiHugePagesSupported
 *     MiMakeProtectionMask
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall MiInitializeCreateSectionPacket(
        int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned __int8 a8,
        ULONG_PTR a9,
        __int64 a10,
        char a11,
        int a12)
{
  unsigned int v12; // edi
  int v14; // eax
  int v15; // edx
  int ProtectionMask; // eax
  __int64 v17; // r8
  __int64 result; // rax
  unsigned int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  char v24; // al
  unsigned int v25; // eax
  unsigned int v26; // edi
  _BYTE *v27; // r8
  ULONG_PTR **v28; // [rsp+30h] [rbp-38h] BYREF

  v12 = a5;
  if ( (a5 & 0x7F) != 0 )
  {
    return 3221225485LL;
  }
  *((_QWORD *)a1 + 1) = a2;
  *((_QWORD *)a1 + 19) = a3;
  *((_QWORD *)a1 + 20) = a7;
  a1[42] = a12;
  a1[5] = a5;
  a1[7] = a4;
  *((_BYTE *)a1 + 72) = a11;
  *((_BYTE *)a1 + 24) = a8;
  if ( (a6 & 1) != 0 )
  {
    *a1 |= 0x400u;
  }
  if ( (a6 & 2) != 0 )
  {
    v20 = *a1;
    *a1 = v20 | 1;
    if ( (a6 & 4) != 0 )
    {
      if ( (v20 & 0x1000000) != 0 )
      {
        return 3221227793LL;
      }
      *a1 = v20 | 0x4001;
    }
  }
  if ( (a6 & 0x10) != 0 )
  {
    if ( a11 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x2100000) != 0 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x11000000) == 0x11000000 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x1000000) == 0 )
    {
      return 3221225485LL;
    }
    if ( a8 > 0xEu )
    {
      return 3221225485LL;
    }
    v22 = 20944;
    if ( !_bittest(&v22, a8) )
    {
      return 3221225485LL;
    }
    *a1 |= 0x2000000u;
  }
  if ( (a6 & 0x40) != 0 )
  {
    *a1 |= 0x8000000u;
  }
  v14 = a1[35];
  v15 = -1048577;
  *((_QWORD *)a1 + 5) = a9;
  *((_QWORD *)a1 + 6) = a10;
  a1[35] = v14 ^ ((unsigned __int16)a4 ^ (unsigned __int16)v14) & 0xFFF;
  if ( (a5 & 0x1100000) == 0x1100000 )
  {
    *a1 |= 0x100u;
    v12 = a5 & 0xFFEFFFFF;
  }
  if ( (v12 & 0x100000) != 0 )
  {
    if ( (v12 & 0x200000) != 0 )
    {
      return 3221225485LL;
    }
    v23 = *a1;
    *a1 |= 0x20u;
    if ( (v12 & 0x400000) != 0 )
    {
      v24 = 12;
      *a1 = v23 | 0xA0;
      v15 = -5242881;
    }
    else
    {
      v24 = 1;
    }
    *((_BYTE *)a1 + 24) = v24;
    v26 = v15 & v12;
  }
  else
  {
    if ( (v12 & 0x2000000) == 0 )
    {
      goto LABEL_12;
    }
    *a1 |= 0x10u;
    v25 = v12 & 0xFFBFFFFF;
    *((_BYTE *)a1 + 24) = (v12 & 0x400000) != 0 ? 12 : 4;
    if ( (v12 & 0x400000) == 0 )
    {
      v25 = v12;
    }
    v26 = v25 & 0xFDFFFFFF;
  }
  v12 = v26 | 0x1000000;
LABEL_12:
  v28 = 0LL;
  if ( (v12 & 0x40000) == 0 )
  {
    goto LABEL_13;
  }
  if ( !a9 || a10 )
  {
    return 3221225485LL;
  }
  result = PsReferencePartitionByHandle(a9, 2u, a11, 'pCMM', &v28);
  if ( (int)result >= 0 )
  {
    if ( *v28 == &MiSystemPartition )
    {
      PsDereferencePartition((__int64)v28, 1883458893LL);
    }
    else
    {
      *((_QWORD *)a1 + 22) = v28;
    }
    *((_QWORD *)a1 + 5) = 0LL;
    v12 &= ~0x40000u;
LABEL_13:
    if ( (v12 & 0x1000000) != 0 )
    {
      if ( (a6 & 8) != 0 )
      {
        *a1 |= 0x40000u;
      }
      if ( (KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 1) != 0 )
      {
        *a1 |= 0x140000u;
      }
      if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (a6 & 0x20) != 0 )
      {
        *a1 |= 0x4000000u;
      }
      if ( (v12 & 0x11000000) == 0x11000000 )
      {
        if ( a1[7] != 2 )
        {
          return 3221225541LL;
        }
        v12 &= ~0x10000000u;
      }
      else
      {
        v21 = *a1;
        *a1 |= 0x200u;
        if ( (v21 & 0x20) != 0 && (MiFlags & 0x20000) != 0 || (MiFlags & 0x200000) != 0 )
        {
          *a1 = v21 | 0x40200;
        }
      }
    }
    else if ( (v12 & 0x10000000) != 0 )
    {
      a1[7] |= 0x200u;
    }
    else if ( (v12 & 0x40000000) != 0 )
    {
      a1[7] |= 0x400u;
    }
    if ( (v12 & 0x20000) == 0 )
    {
      goto LABEL_18;
    }
    if ( !(unsigned int)MiHugePagesSupported() )
    {
      return 3221225659LL;
    }
    if ( v27 && *v27 )
    {
LABEL_18:
      ProtectionMask = MiMakeProtectionMask(a1[7]);
      a1[8] = ProtectionMask;
      if ( ProtectionMask == -1 )
      {
        return 3221225541LL;
      }
      if ( !v17 )
      {
LABEL_26:
        a1[4] = v12;
        return 0LL;
      }
      *((_BYTE *)a1 + 192) = *(_BYTE *)v17;
      v19 = *(_DWORD *)(v17 + 4);
      if ( v19 <= (unsigned __int16)KeNumberNodes )
      {
        a1[43] = v19;
        if ( (*(_DWORD *)(v17 + 16) & 1) != 0 )
        {
          *a1 |= 0x1000000u;
        }
        if ( (*(_BYTE *)(v17 + 24) & 1) == 0 )
        {
          goto LABEL_26;
        }
        if ( !*((_QWORD *)a1 + 5) && !*((_QWORD *)a1 + 6) && (v12 & 0xA3BBFFFF) == 0 )
        {
          *a1 |= 0x10000000u;
          goto LABEL_26;
        }
      }
    }
    return 3221225485LL;
  }
  return result;
}
