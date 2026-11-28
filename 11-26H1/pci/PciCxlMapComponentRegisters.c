/*
 * XREFs of PciCxlMapComponentRegisters @ 0x140077C14
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciCxlMapComponentRegisters(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // r13
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r15d
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v9; // r12
  __int64 v10; // rax
  unsigned int v11; // r15d
  unsigned __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-3Ch] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-38h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  unsigned __int64 v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+48h] [rbp-18h]

  v1 = 0;
  v16 = 0;
  v17 = 0;
  v21 = 0LL;
  v22 = 0;
  if ( !a1 )
    return (unsigned int)-1073741811;
  v3 = *(_QWORD *)(a1 + 2384);
  v4 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  if ( !v3 )
    return (unsigned int)-1073741127;
  v6 = *(_QWORD *)(a1 + 136);
  if ( !v6 || !*(_BYTE *)(v6 + 76) || !*(_WORD *)(v3 + 4) )
    return (unsigned int)-1073741127;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21, *(unsigned __int16 *)(v3 + 4), 0xCu);
  v7 = HIDWORD(v21) >> 20;
  if ( HIDWORD(v21) >> 20 >= 0xC && (_WORD)v22 == 8 )
  {
    Pool2 = (unsigned __int8 *)ExAllocatePool2(64LL, v7, 1114202960LL);
    v9 = Pool2;
    if ( Pool2 )
    {
      PciReadDeviceConfig(a1, Pool2, *(unsigned __int16 *)(v3 + 4), v7);
      v10 = v7;
      v11 = 0;
      v12 = (unsigned __int64)(v10 - 12) >> 3;
      v20 = v12;
      if ( (_DWORD)v12 )
      {
        do
        {
          if ( v9[8 * v11 + 13] == 1 )
          {
            v13 = 4 * (*(_DWORD *)&v9[8 * v11 + 12] & 7);
            PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, v13 + 16, 4u);
            PciReadDeviceConfig(a1, (unsigned __int8 *)&v17, v13 + 20, 4u);
            LODWORD(v19) = *(unsigned __int16 *)&v9[8 * v11 + 14] << 16;
            HIDWORD(v19) = *(_DWORD *)&v9[8 * v11 + 16];
            if ( (v16 & 4) == 0 )
            {
              v1 = -1073741822;
              goto LABEL_22;
            }
            v5 = v19;
            v18 = __PAIR64__(v17, v16 & 0xFFFFFFF0);
            v4 = __PAIR64__(v17, v16 & 0xFFFFFFF0);
            LODWORD(v12) = v20;
          }
          ++v11;
        }
        while ( v11 < (unsigned int)v12 );
      }
      if ( v5 + v4 )
      {
        v14 = MmMapIoSpaceEx(v5 + v4, 0x10000LL, 516LL);
        if ( v14 )
          *(_QWORD *)(v3 + 24) = v14;
        else
          v1 = -1073741670;
      }
      else
      {
        v1 = -1073741637;
      }
LABEL_22:
      ExFreePoolWithTag(v9, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
