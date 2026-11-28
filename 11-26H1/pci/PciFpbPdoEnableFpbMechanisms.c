/*
 * XREFs of PciFpbPdoEnableFpbMechanisms @ 0x140017C04
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 * Callees:
 *     PciFpbPdoWriteCapabilityByOffset @ 0x140017FF0 (PciFpbPdoWriteCapabilityByOffset.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciFpbPdoEnableFpbMechanisms(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  unsigned int v4; // r8d
  __int64 v5; // rdi
  int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+40h] [rbp-18h]

  v18 = 0;
  v1 = 1LL;
  result = *(unsigned int *)(a1 + 60);
  v16 = 0LL;
  v17 = 0LL;
  if ( (result & 1) != 0 )
  {
    DWORD2(v16) = (unsigned __int64)(result & 0xF00 | 0x10) >> 4;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, char *, _QWORD))PciFpbPdoWriteCapabilityByOffset)(
               a1,
               8LL,
               4LL,
               (char *)&v16 + 8,
               v16);
  }
  v4 = *(_DWORD *)(a1 + 60);
  v5 = 0LL;
  if ( (v4 & 2) != 0 )
  {
    if ( (v4 & 0xF0000) != 0 )
    {
      switch ( HIWORD(v4) & 0xF )
      {
        case 1:
          v6 = 0x200000;
          break;
        case 2:
          v6 = 0x400000;
          break;
        case 3:
          v6 = 0x800000;
          break;
        case 4:
          v6 = 0x1000000;
          break;
        default:
          v6 = (HIWORD(v4) & 0xF) == 8;
          break;
      }
    }
    else
    {
      v6 = 0x100000;
    }
    LODWORD(v17) = ((v4 & 0xF0000 | 0x1000) >> 12) | -v6 & (v6
                                                          + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 1088LL)
                                                          - 1) & 0xFFF00001;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *, _QWORD, _QWORD))PciFpbPdoWriteCapabilityByOffset)(
               a1,
               16LL,
               4LL,
               &v17,
               v16,
               *((_QWORD *)&v16 + 1));
  }
  v7 = *(_DWORD *)(a1 + 60);
  if ( (v7 & 4) != 0 )
  {
    v8 = HIBYTE(v7) & 0xF;
    if ( v8 <= 5 )
    {
      if ( v8 == 5 )
      {
        v1 = 0x200000000LL;
      }
      else if ( v8 )
      {
        v13 = v8 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 != 1 )
                goto LABEL_17;
              v1 = 0x100000000LL;
            }
            else
            {
              v1 = 0x80000000LL;
            }
          }
          else
          {
            v1 = 0x40000000LL;
          }
        }
        else
        {
          v1 = 0x20000000LL;
        }
      }
      else
      {
        v1 = 0x10000000LL;
      }
    }
    else
    {
      v9 = v8 - 6;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 != 1 )
              goto LABEL_17;
            v1 = 0x100000LL;
          }
        }
        else
        {
          v1 = 0x800000000LL;
        }
      }
      else
      {
        v1 = 0x400000000LL;
      }
    }
    v5 = v1;
LABEL_17:
    v12 = ~(v5 - 1) & (v5 + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 1096LL) - 1);
    DWORD2(v17) = (~(v5 - 1) & (unsigned __int64)(v5
                                                + *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 1096LL)
                                                - 1LL)) >> 32;
    DWORD1(v17) = ((v7 & 0xF000000 | 0x100000) >> 20) | v12 & 0xF0000000;
    ((void (__fastcall *)(__int64, __int64, __int64, char *, _QWORD, _QWORD, _QWORD))PciFpbPdoWriteCapabilityByOffset)(
      a1,
      24LL,
      4LL,
      (char *)&v17 + 8,
      v16,
      *((_QWORD *)&v16 + 1),
      v17);
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, char *, _QWORD, _QWORD, _QWORD))PciFpbPdoWriteCapabilityByOffset)(
             a1,
             20LL,
             4LL,
             (char *)&v17 + 4,
             v16,
             *((_QWORD *)&v16 + 1),
             v17);
  }
  return result;
}
