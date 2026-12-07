/*
 * XREFs of CcInitializeBcbProfiler
 * Callers:
 *     CcInitializeCacheManager
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 *     KiAreCodePatchesAllowed
 *     KiGetLoadOptions
 *     KiSwInterruptPresent
 *     RtlImageNtHeader
 *     RtlLookupFunctionTable
 *     RtlpConvertFunctionEntry
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlSectionTableFromVirtualAddress
 *     strstr
 *     sub_140CBB1FC
 */

char CcInitializeBcbProfiler()
{
  _KTIMER *Pool2; // rax
  const char *LoadOptions; // rax
  const char *v2; // rbx
  _IMAGE_NT_HEADERS64 *v3; // r9
  unsigned __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64); // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r14
  PIMAGE_SECTION_HEADER v8; // rsi
  unsigned int *v9; // r8
  unsigned int *v10; // rbx
  int v11; // edi
  unsigned int VirtualAddress; // edx
  unsigned int *v13; // r9
  unsigned int SizeOfRawData; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r8d
  int v24; // eax
  char v25; // cl
  int v26; // eax
  int v27; // eax
  int v28; // r10d
  ULONG v29; // r10d
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // r10d
  _KTIMER *Dpc; // rsi
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int128 v39; // rax
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v40; // rax
  unsigned int *v41; // rax
  unsigned int Blink_low; // r12d
  _QWORD *v43; // rbx
  struct _LIST_ENTRY *Flink; // r15
  int v45; // r10d
  _QWORD *v46; // r13
  unsigned int v47; // edi
  _QWORD *v48; // r9
  unsigned __int64 v49; // rcx
  const char *v50; // rax
  _ULARGE_INTEGER v51; // r8
  unsigned int v52; // r11d
  __int64 v53; // rax
  __int64 v54; // r8
  unsigned __int64 v55; // rcx
  unsigned int v56; // edx
  unsigned __int64 v57; // rax
  __int64 v58; // rax
  const char *v59; // rax
  _ULARGE_INTEGER v60; // r8
  int v61; // edx
  unsigned __int8 *v62; // rbx
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  __int64 v65; // rcx
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rax
  unsigned __int128 v68; // rax
  __int64 v70; // [rsp+30h] [rbp-28h] BYREF
  char SubStr[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v72; // [rsp+A0h] [rbp+48h] BYREF
  int v73; // [rsp+A8h] [rbp+50h]
  BOOL v74; // [rsp+B0h] [rbp+58h]
  unsigned __int64 v75; // [rsp+B8h] [rbp+60h]

  LOBYTE(Pool2) = -44;
  if ( SharedUserData.KdDebuggerEnabled < 2u )
  {
    SubStr[0] = __ROR4__(339968, 108);
    SubStr[1] = __ROL4__(536870920, 35);
    SubStr[2] = __ROR4__(1120, 36);
    SubStr[3] = __ROR4__(144703488, 117);
    SubStr[4] = __ROL4__(134217729, 38);
    SubStr[5] = __ROR4__(10112, 39);
    SubStr[6] = __ROR4__(-1073741805, 126);
    SubStr[7] = __ROL4__(704643072, 41);
    v72 = 59392;
    SubStr[8] = __ROR4__(59392, 42);
    SubStr[9] = 0;
    LoadOptions = (const char *)KiGetLoadOptions();
    Pool2 = (_KTIMER *)strstr(LoadOptions, SubStr);
    if ( !Pool2 )
    {
      if ( !KiAreCodePatchesAllowed()
        || (int)KiSwInterruptPresent() < 0
        || !(unsigned int)sub_140CBB1FC()
        || (v2 = (const char *)KiGetLoadOptions(), strstr(v2, "DISABLE_INTEGRITY_CHECKS"))
        || (Pool2 = (_KTIMER *)strstr(v2, "TESTSIGNING")) != 0LL )
      {
        v3 = RtlImageNtHeader((PVOID)0x140000000LL);
        v4 = __rdtsc();
        v5 = CcBcbProfiler;
        v6 = __ROR8__(v4, 3) ^ v4;
        v7 = ((0x7010008004002001LL * v6) ^ ((v6 * (unsigned __int128)0x7010008004002001uLL) >> 64)) % 0x64;
        v75 = v7;
        v74 = v7 >= 0x32;
        if ( v7 >= 0x32 )
        {
          LODWORD(v5) = (unsigned int)sub_1407A4660;
        }
        v8 = RtlSectionTableFromVirtualAddress(v3, (PVOID)0x140000000LL, (unsigned int)v5 - 0x40000000);
        v9 = (unsigned int *)RtlLookupFunctionTable((unsigned __int64)v8, &v70, &v72);
        if ( !v9 || v72 < 0xC )
        {
          v17 = -1073741701;
LABEL_74:
          v72 = -402653175;
          KeBugCheckEx(__ROR4__(-402653175, 123), 6uLL, (ULONG_PTR)v8, v17, 0LL);
        }
        v10 = 0LL;
        v11 = 0;
        VirtualAddress = v8->VirtualAddress;
        v13 = &v9[3 * (v72 / 0xC)];
        SizeOfRawData = v8->SizeOfRawData;
        if ( SizeOfRawData <= v8->Misc.PhysicalAddress )
        {
          SizeOfRawData = v8->Misc.PhysicalAddress;
        }
        v15 = VirtualAddress + SizeOfRawData;
        do
        {
          v16 = *v9;
          if ( *v9 < VirtualAddress )
          {
            if ( v16 >= v15 )
            {
              break;
            }
          }
          else
          {
            if ( v16 >= v15 )
            {
              break;
            }
            v11 = (int)v9;
            if ( !v10 )
            {
              v10 = v9;
            }
          }
          v9 += 3;
        }
        while ( v9 != v13 );
        if ( !v10 )
        {
          v17 = -1073741569;
          goto LABEL_74;
        }
        v18 = __rdtsc();
        v19 = __ROR8__(v18, 3);
        v20 = (0x7010008004002001LL * (v19 ^ v18)) ^ (((v19 ^ v18) * (unsigned __int128)0x7010008004002001uLL) >> 64);
        Pool2 = (_KTIMER *)(10 * (v20 / 0xA));
        if ( v20 % 0xA < 5 )
        {
          v21 = __rdtsc();
          v22 = __ROR8__(v21, 3);
          v23 = ((0x7010008004002001LL * (v22 ^ v21)) ^ (((v22 ^ v21) * (unsigned __int128)0x7010008004002001uLL) >> 64))
              % 0xB;
          if ( v23 > 5 )
          {
            if ( v23 != 6 )
            {
              if ( v23 == 7 )
              {
                v24 = 1666411585;
                goto LABEL_36;
              }
              if ( v23 != 8 )
              {
                if ( v23 != 9 )
                {
                  v30 = __rdtsc();
                  v31 = __ROR8__(v30, 3);
                  v32 = (67117057 * (v31 ^ v30)) ^ (((v31 ^ v30) * (unsigned __int128)0x7010008004002001uLL) >> 64);
                  v29 = ((((((v32 % 0x1A + 97) << 8) | ((v32 >> 5)
                                                      - 26
                                                      * ((unsigned int)((1321528399 * (unsigned __int64)(v32 >> 5)) >> 32) >> 3)
                                                      + 65)) << 8) | ((v32 >> 10)
                                                                    - 26
                                                                    * ((unsigned int)((1321528399
                                                                                     * (unsigned __int64)(v32 >> 10)) >> 32) >> 3)
                                                                    + 97)) << 8) | ((v32 >> 15) % 0x1A + 65);
                  goto LABEL_50;
                }
                v25 = 33;
                v26 = 1480806214;
                goto LABEL_48;
              }
              v27 = 1113876033;
              goto LABEL_34;
            }
            v25 = 24;
            v26 = 1464235086;
          }
          else
          {
            if ( v23 == 5 )
            {
              v27 = 1766089295;
              goto LABEL_34;
            }
            if ( v23 )
            {
              if ( v23 == 1 )
              {
                v24 = 1700422467;
                goto LABEL_36;
              }
              if ( v23 != 2 )
              {
                if ( v23 != 3 )
                {
                  v24 = 1886800198;
LABEL_36:
                  v73 = __ROR4__(v24, v23);
                  v29 = __ROL4__(v73, v23);
                  goto LABEL_50;
                }
                v25 = 15;
                v26 = 1920421956;
                goto LABEL_48;
              }
              v27 = 1634559043;
LABEL_34:
              v25 = v23;
              v73 = __ROL4__(v27, v23);
              v28 = v73;
LABEL_49:
              v29 = __ROR4__(v28, v25);
LABEL_50:
              Pool2 = (_KTIMER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD8uLL, v29);
              Dpc = Pool2;
              if ( Pool2 )
              {
                KeInitializeTimer(Pool2 + 1);
                Dpc->Header.LockNV = 275;
                Dpc->DueTime.QuadPart = (unsigned __int64)CcBcbProfiler;
                Dpc->TimerListEntry.Flink = (struct _LIST_ENTRY *)Dpc;
                *(_QWORD *)&Dpc->Processor = 0LL;
                Dpc->Header.WaitListHead.Blink = 0LL;
                v34 = __rdtsc();
                v35 = __ROR8__(v34, 3);
                Dpc[2].TimerListEntry.Flink = (struct _LIST_ENTRY *)((0x7010008004002001LL * (v35 ^ v34)) ^ (((v35 ^ v34) * (unsigned __int128)0x7010008004002001uLL) >> 64));
                v36 = __rdtsc();
                v37 = __ROR8__(v36, 3);
                LOBYTE(Dpc[2].TimerListEntry.Blink) = ((0x7010008004002001LL * (v37 ^ v36)) ^ (((v37 ^ v36)
                                                                                              * (unsigned __int128)0x7010008004002001uLL) >> 64))
                                                    % 0x3F
                                                    + 1;
                v38 = __rdtsc();
                Dpc[2].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)0x140000000LL;
                v39 = (__ROR8__(v38, 3) ^ v38) * (unsigned __int128)0x7010008004002001uLL;
                v40 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpConvertFunctionEntry(
                                                                (unsigned __int64)&v10[3
                                                                                     * (((unsigned __int64)v39 ^ *((_QWORD *)&v39 + 1))
                                                                                      % (unsigned int)((v11 - (int)v10) / 12))],
                                                                0x140000000uLL);
                v41 = (unsigned int *)RtlpLookupPrimaryFunctionEntry(
                                        v40,
                                        (__int64)Dpc[2].Header.WaitListHead.Flink,
                                        (unsigned __int64)Dpc[2].Header.WaitListHead.Flink + v40->BeginAddress);
                Blink_low = LOBYTE(Dpc[2].TimerListEntry.Blink);
                v43 = v41;
                Flink = Dpc[2].TimerListEntry.Flink;
                LOBYTE(v45) = Dpc[2].TimerListEntry.Blink;
                *(_QWORD *)&Dpc[2].Header.Lock = v41;
                v46 = (struct _LIST_ENTRY **)((char *)&Dpc[2].Header.WaitListHead.Flink->Flink + *v41);
                v47 = v41[1] - *v41;
                v48 = v46;
                v49 = (unsigned __int64)v46 + v47;
                v72 = Blink_low;
                v50 = (const char *)v46;
                if ( (unsigned __int64)v46 < v49 )
                {
                  do
                  {
                    _mm_prefetch(v50, 0);
                    v50 += 64;
                  }
                  while ( (unsigned __int64)v50 < v49 );
                }
                v51.QuadPart = (unsigned __int64)Flink;
                v52 = v47 >> 7;
                if ( v47 >> 7 )
                {
                  do
                  {
                    v53 = 8LL;
                    do
                    {
                      v54 = v48[1] ^ __ROL8__(*v48 ^ v51.QuadPart, v45);
                      v48 += 2;
                      v51.QuadPart = __ROL8__(v54, v45);
                      --v53;
                    }
                    while ( v53 );
                    v55 = __ROL8__((unsigned __int64)Flink ^ ((char *)v48 - (char *)v46), 17) ^ (unsigned __int64)Flink ^ ((char *)v48 - (char *)v46);
                    v45 = ((unsigned __int8)(((v55 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v55) ^ (unsigned __int8)v45) & 0x3F;
                    if ( !v45 )
                    {
                      LOBYTE(v45) = 1;
                    }
                    --v52;
                  }
                  while ( v52 );
                  v7 = v75;
                  LOBYTE(Blink_low) = v72;
                }
                v56 = v47 & 0x7F;
                if ( v56 >= 8 )
                {
                  v57 = (unsigned __int64)(v47 & 0x7F) >> 3;
                  do
                  {
                    v51.QuadPart = __ROL8__(*v48++ ^ v51.QuadPart, v45);
                    v56 -= 8;
                    --v57;
                  }
                  while ( v57 );
                }
                for ( ; v56; --v56 )
                {
                  v58 = *(unsigned __int8 *)v48;
                  v48 = (_QWORD *)((char *)v48 + 1);
                  v51.QuadPart = __ROL8__(v58 ^ v51.QuadPart, v45);
                }
                Dpc[2].DueTime = v51;
                v59 = (const char *)v43;
                if ( v43 < (_QWORD *)((char *)v43 + 12) )
                {
                  do
                  {
                    _mm_prefetch(v59, 0);
                    v59 += 64;
                  }
                  while ( v59 < (const char *)v43 + 12 );
                }
                v60.QuadPart = __ROL8__(*v43 ^ v51.QuadPart, Blink_low);
                v61 = 4;
                v62 = (unsigned __int8 *)(v43 + 1);
                do
                {
                  v63 = *v62++;
                  v60.QuadPart = __ROL8__(v63 ^ v60.QuadPart, Blink_low);
                  --v61;
                }
                while ( v61 );
                HIDWORD(Dpc[2].TimerListEntry.Blink) = v74;
                Dpc[2].DueTime = v60;
                LODWORD(Dpc[2].Header.WaitListHead.Blink) = v47;
                LODWORD(Dpc[2].Dpc) = KiAreCodePatchesAllowed();
                if ( v7 >= 0x32 )
                {
                  *(_QWORD *)&Dpc[2].Processor = 0LL;
                  Dpc[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)sub_1407A4660;
                  Dpc[3].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)Dpc;
                }
                v64 = __rdtsc();
                v65 = __ROR8__(v64, 3);
                v66 = (0x7010008004002001LL * (v65 ^ v64)) ^ (((v65 ^ v64) * (unsigned __int128)0x7010008004002001uLL) >> 64);
                v67 = __rdtsc();
                v68 = (__ROR8__(v67, 3) ^ v67) * (unsigned __int128)0x7010008004002001uLL;
                LOBYTE(Pool2) = KeSetCoalescableTimer(
                                  Dpc + 1,
                                  (LARGE_INTEGER)(100000000 * (v66 / 0x5F5E100 - 12) - v66),
                                  0,
                                  ((unsigned __int64)v68 ^ *((_QWORD *)&v68 + 1)) % 0x2710,
                                  (PKDPC)Dpc);
              }
              return (char)Pool2;
            }
            v25 = 6;
            v26 = 1665295171;
          }
LABEL_48:
          v73 = v23 ^ __ROL4__(v26, v25);
          v28 = v23 ^ v73;
          goto LABEL_49;
        }
      }
    }
  }
  return (char)Pool2;
}
