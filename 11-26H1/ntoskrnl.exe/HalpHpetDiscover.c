/*
 * XREFs of HalpHpetDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalMapIoSpace
 *     HalpTimerRegister
 *     HalpUnmapVirtualAddress
 *     HalRegisterPermanentAddressUsage
 *     HalSocGetAcpiTable
 *     HalSocRequestConfigurationData
 *     memset_0
 *     RtlCompareMemory
 */

__int64 HalpHpetDiscover()
{
  char *AcpiTable; // rax
  __int64 v1; // rdx
  char *v2; // r15
  unsigned int *v3; // r14
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  int v7; // r12d
  __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r13d
  __int64 v11; // rdx
  int v12; // edi
  int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // ebx
  int v17; // eax
  char v18; // dl
  int v19; // r8d
  unsigned __int8 i; // dl
  signed __int32 v22[8]; // [rsp+0h] [rbp-100h] BYREF
  char v23; // [rsp+20h] [rbp-E0h] BYREF
  char v24[3]; // [rsp+21h] [rbp-DFh] BYREF
  unsigned int v25; // [rsp+24h] [rbp-DCh]
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh]
  __int64 (__fastcall *v28)(); // [rsp+38h] [rbp-C8h]
  __int64 (*v29)(); // [rsp+40h] [rbp-C0h]
  void (__fastcall *v30)(__int64); // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall *v31)(int *, int, unsigned __int64); // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall *v32)(); // [rsp+58h] [rbp-A8h]
  __int128 *v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+94h] [rbp-6Ch]
  __int64 v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A4h] [rbp-5Ch]
  int v39; // [rsp+A8h] [rbp-58h]
  int v40; // [rsp+ACh] [rbp-54h]
  int v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B4h] [rbp-4Ch]
  int v43; // [rsp+B8h] [rbp-48h]
  int v44; // [rsp+BCh] [rbp-44h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v46; // [rsp+C8h] [rbp-38h]
  __int128 v47; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+F0h] [rbp-10h]

  v23 = 0;
  v24[0] = 0;
  v47 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  AcpiTable = HalSocGetAcpiTable(1413828680);
  v2 = AcpiTable;
  if ( AcpiTable )
  {
    if ( !AcpiTable[40] && (int)HalSocRequestConfigurationData(1, v1, v24) >= 0 )
    {
      HalpHpetPhysicalAddress = *(LARGE_INTEGER *)(v2 + 44);
      if ( !HalpHpetPhysicalAddress.HighPart || v24[0] )
      {
        v3 = (unsigned int *)HalMapIoSpace(HalpHpetPhysicalAddress, 0x400uLL, MmNonCached);
        if ( v3 )
        {
          if ( HalRegisterPermanentAddressUsage(HalpHpetPhysicalAddress, 0x400u) < 0
            || (v4 = *v3, (v5 = HIWORD(*v3)) == 0)
            || v5 == 0xFFFF )
          {
LABEL_41:
            HalpUnmapVirtualAddress((unsigned __int64)v3, 1u, 0);
            return 0LL;
          }
          HalpHpetComparatorLatchDelay = 2;
          if ( RtlCompareMemory(v2 + 10, "VMWARE", 6uLL) == 6 )
          {
            HalpHpetComparatorLatchDelay = 1;
          }
          if ( (v4 & 0x8000) != 0 )
          {
            HalpHpetLegacyInterrupts = 1;
          }
          v6 = (((unsigned __int64)v3[1] >> 1) + 1000000000000000LL) / v3[1];
          v46 = v6;
          if ( v5 == 4318 )
          {
            HalpHpetLegacyInterrupts = 0;
LABEL_40:
            memset_0(&v26, 0, 0x90uLL);
            v26 = 1;
            v49 = 0LL;
            v36 = (unsigned int)v46;
            v47 = 0LL;
            LODWORD(v47) = -1;
            v33 = &v47;
            v28 = HalpHpetInitialize;
            v29 = HalpHpetQueryCounter;
            v30 = HalpHpetAcknowledgeInterrupt;
            v31 = HalpHpetArmTimer;
            v48 = 0LL;
            v44 = (unsigned __int8)v2[52] << 16;
            v27 = 144;
            v35 = 32;
            v34 = 40;
            v43 = 3;
            v37 = 1;
            v38 = 2;
            HalpTimerRegister((__int64)&v26, 0LL);
            goto LABEL_41;
          }
          v7 = 1;
          v8 = (unsigned int)v6;
          v9 = ((v4 >> 8) & 0x1F) + 1;
          v45 = (unsigned int)v6;
          v10 = 0;
          while ( 1 )
          {
            memset_0(&v26, 0, 0x90uLL);
            v27 = 144;
            v49 = 0LL;
            v35 = 31;
            v48 = 0LL;
            v36 = v8;
            v26 = 1;
            v33 = &v47;
            v12 = 48;
            v34 = 40;
            v28 = HalpHpetInitialize;
            v30 = HalpHpetAcknowledgeInterrupt;
            v31 = HalpHpetArmTimer;
            v32 = HalpHpetStop;
            v47 = 0LL;
            v13 = (v10 + 1) | ((unsigned __int8)v2[52] << 16);
            v42 = 1;
            v44 = v13;
            *((LARGE_INTEGER *)&v48 + 1) = HalpHpetPhysicalAddress;
            v14 = 8LL * v10;
            v41 = 1;
            v43 = 3;
            v37 = 1;
            v25 = v10 + 1;
            LODWORD(v47) = v10;
            v38 = 48;
            v15 = v3[v14 + 64];
            v16 = v15 & 0xFFFFBFFB;
            v3[v14 + 64] = v15 & 0xFFFFBFFB;
            _InterlockedOr(v22, 0);
            if ( (v15 & 0x10) != 0 )
            {
              v12 = 112;
              BYTE12(v47) = 1;
              v38 = 112;
            }
            if ( (v15 & 0x20) != 0 )
            {
              v3[v14 + 64] = v15 & 0xFFFFBEFB | 0x100;
              _InterlockedOr(v22, 0);
              v16 = v3[v14 + 64];
              if ( (v16 & 0x100) == 0 )
              {
                goto LABEL_39;
              }
            }
            LODWORD(v49) = v16;
            if ( HalpHpetLegacyInterrupts )
            {
              v17 = HalSocRequestConfigurationData(2, v11, &v23);
              v18 = v23;
              if ( v17 < 0 )
              {
                v18 = 0;
              }
              v23 = v18;
              if ( !v10 )
              {
                v12 |= 0x100u;
                v39 = v18 == 0 ? 2 : 0;
                v7 |= 4u;
                goto LABEL_36;
              }
              if ( v10 == 1 )
              {
                v39 = 8;
                v12 |= 0x100u;
                v7 |= 0x100u;
LABEL_36:
                v38 = v12;
LABEL_37:
                if ( (v12 & 0xF00) != 0 )
                {
                  HalpTimerRegister((__int64)&v26, 0LL);
                }
                goto LABEL_39;
              }
              if ( (v16 & 0x8000) != 0 )
              {
                goto LABEL_37;
              }
            }
            else
            {
              v19 = v3[v14 + 65] & ~v7;
              if ( v19 )
              {
                for ( i = 0; i < 0x20u; ++i )
                {
                  if ( ((1 << i) & v19) != 0 )
                  {
                    v12 |= 0x200u;
                    BYTE4(v47) = i;
                    v40 = i + (unsigned __int16)HalpHpetGsiOffset;
                    v7 |= 1 << i;
                    goto LABEL_36;
                  }
                }
                goto LABEL_37;
              }
            }
LABEL_39:
            v10 = v25;
            v8 = v45;
            if ( v25 >= v9 )
            {
              goto LABEL_40;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
