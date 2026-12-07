/*
 * XREFs of SmpUpdatePagefileUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SmpUpdatePagefileUsageCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  unsigned __int64 v3; // r14
  __int64 v4; // rbx
  ULONG i; // esi
  unsigned int *Heap; // rax
  unsigned int *v7; // rdi
  NTSTATUS v8; // esi
  __int64 j; // rsi
  unsigned int *v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  int v13; // edx
  int v14; // r8d
  NTSTATUS v15; // ebx
  __int64 v16; // rdx
  const char *v17; // r8
  __int64 v18; // rcx
  _BYTE *v19; // rax
  unsigned __int64 v20; // rcx
  __int128 v21; // xmm1
  __int64 v22; // rcx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  __int128 SystemInformation; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+48h] [rbp-B8h]
  _OWORD v38[10]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+100h] [rbp+0h]
  __int128 v40; // [rsp+110h] [rbp+10h]
  __int128 v41; // [rsp+120h] [rbp+20h]
  __int128 v42; // [rsp+130h] [rbp+30h]

  SystemInformation = 0LL;
  v37 = 0LL;
  memset_0(v38, 0, 0xB0uLL);
  ReturnLength = 0;
  v3 = SmpMemorySize / (unsigned __int64)(unsigned int)dword_140031B08;
  if ( NtQuerySystemInformation(SystemBasicPerformanceInformation, &SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v4 = *((_QWORD *)&v37 + 1);
    if ( *((_QWORD *)&v37 + 1) > (unsigned __int64)qword_140031C68 )
    {
      qword_140031C68 = *((_QWORD *)&v37 + 1);
    }
    else
    {
      v4 = *((_QWORD *)&SystemInformation + 1);
    }
    if ( NtQuerySystemInformation(SystemMemoryListInformation, v38, 0xB0u, &ReturnLength) >= 0 )
    {
      for ( i = 256; ; i = ReturnLength )
      {
        Heap = (unsigned int *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, i);
        v7 = Heap;
        if ( !Heap )
        {
          break;
        }
        v8 = NtQuerySystemInformation(SystemPageFileInformation, Heap, i, &ReturnLength);
        if ( v8 >= 0 )
        {
          j = 0LL;
          if ( ReturnLength )
          {
            v10 = v7;
            for ( j = v7[2]; *v10; j += v10[2] )
            {
              v10 = (unsigned int *)((char *)v10 + *v10);
            }
          }
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
          v11 = j + *((_QWORD *)&v39 + 1);
          v12 = 0x400000000uLL / (unsigned int)dword_140031B08 + v4;
          if ( 10 * v4 / 9uLL <= v12 )
          {
            v12 = 10 * v4 / 9uLL;
          }
          if ( v12 > v3 )
          {
            v20 = v12 - v3;
            if ( v20 > v11 )
            {
              v11 = v20;
            }
          }
          if ( v11 > 0xFFFFFFFF )
          {
            LODWORD(v11) = -1;
          }
          v13 = 7;
          dword_140031C74[(unsigned int)NumOfElements % 0xF0] = v11;
          LODWORD(NumOfElements) = NumOfElements + 1;
          v14 = SmpPagefileUsage + 1;
          SmpPagefileUsage = v14;
          if ( (unsigned int)(v14 - 1) < 7 )
          {
            v13 = v14 - 1;
          }
          if ( (v13 & v14) == 0 )
          {
            v15 = NtSetValueKey(SmpMmKey, (PUNICODE_STRING)&SmpPagefileUsageValue, 0, 3u, &NumOfElements, 0x3C4u);
            if ( v15 < 0 )
            {
              memset_0(v38, 0, 0xE0uLL);
              v16 = 2147483646LL;
              LODWORD(v41) = v15;
              v17 = "SmpUpdatePagefileUsageCallback";
              DWORD2(v42) = 893;
              v18 = 64LL;
              v19 = v38;
              while ( v16 && *v17 )
              {
                *v19++ = *v17++;
                --v16;
                if ( !--v18 )
                {
                  *(v19 - 1) = 0;
                  goto LABEL_34;
                }
              }
              *v19 = 0;
LABEL_34:
              v21 = v38[1];
              v22 = 224LL * (_InterlockedIncrement(dword_14002FE94) % 16);
              *(_OWORD *)((char *)&unk_14002FE98 + v22) = v38[0];
              v23 = v38[2];
              *(_OWORD *)((char *)&unk_14002FEA8 + v22) = v21;
              v24 = v38[3];
              *(_OWORD *)((char *)&unk_14002FEB8 + v22) = v23;
              v25 = v38[4];
              *(_OWORD *)((char *)&unk_14002FEC8 + v22) = v24;
              v26 = v38[5];
              *(_OWORD *)((char *)&unk_14002FED8 + v22) = v25;
              v27 = v38[6];
              *(_OWORD *)((char *)&unk_14002FEE8 + v22) = v26;
              v28 = v38[7];
              *(_OWORD *)((char *)&unk_14002FEF8 + v22) = v27;
              v29 = v38[8];
              *(_OWORD *)((char *)&unk_14002FF08 + v22) = v28;
              v30 = v38[9];
              *(_OWORD *)((char *)&unk_14002FF18 + v22) = v29;
              v31 = v39;
              *(_OWORD *)((char *)&unk_14002FF28 + v22) = v30;
              v32 = v40;
              *(_OWORD *)((char *)&unk_14002FF38 + v22) = v31;
              v33 = v41;
              *(_OWORD *)((char *)&unk_14002FF48 + v22) = v32;
              v34 = v42;
              *(_OWORD *)((char *)&unk_14002FF58 + v22) = v33;
              *(_OWORD *)((char *)&unk_14002FF68 + v22) = v34;
            }
          }
          return;
        }
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
        if ( v8 != STATUS_INFO_LENGTH_MISMATCH )
        {
          return;
        }
      }
    }
  }
}
