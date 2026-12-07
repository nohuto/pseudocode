/*
 * XREFs of MiQueryVadForVaAttributes
 * Callers:
 *     MiQueryAddressState
 * Callees:
 *     MiGetAweVadPartition
 *     MiGetImageProtoProtection
 *     MiGetProtoPteAddress
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetShared
 *     MiQueryStateMatches
 *     MiSkipEntirePagefileRegions
 *     MiSkipFractionalPagefileRegion
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

void __fastcall MiQueryVadForVaAttributes(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned int v5; // ebp
  _QWORD *i; // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rax
  unsigned __int64 ProtoPteAddress; // rsi
  __int64 v11; // r8
  __int64 v12; // r12
  _BYTE *v13; // rdx
  _QWORD *v14; // r9
  int v15; // r10d
  unsigned __int64 v16; // r9
  int ImageProtoProtection; // eax
  unsigned __int64 LockedVadEvent; // rax
  _WORD **v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  __int64 v37; // rdi
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // [rsp+80h] [rbp+18h] BYREF
  __int64 v41; // [rsp+88h] [rbp+20h]

  v2 = a1[3];
  v40 = 0LL;
  v5 = *(_DWORD *)(v2 + 48);
  if ( (v5 & 0x1C) == 0xC )
  {
    *(_WORD *)(a2 + 4) = *(_WORD *)MiGetAweVadPartition(v2);
    return;
  }
  if ( (v5 & 0x1C) != 4 )
  {
    if ( (v5 & 0x80000) == 0 )
    {
      i = (_QWORD *)a1[7];
      v7 = ((a1[4] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v9 = *(_QWORD *)(v2 + 80);
      v41 = a1[4] >> 12;
      v8 = v41;
      *(_WORD *)(a2 + 4) = **((_WORD **)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)v9 + 60LL) & 0x3FF));
      ProtoPteAddress = MiGetProtoPteAddress(v2, v8, 12, &v40);
      if ( !ProtoPteAddress )
      {
        v20 = a1[13];
        if ( !v20 || MiQueryStateMatches(a2, v20) )
        {
          if ( !MiVadPureReserve(v2)
            || !v40
            || *(_QWORD *)(v40 + 8)
            || (v21 = MiSkipEntirePagefileRegions(v2, v8, v7, (__int64)i, v40), v21 == v7) )
          {
            v21 = v7 + 8;
          }
        }
        else
        {
          *((_BYTE *)a1 + 98) = 1;
          v21 = v7;
        }
        goto LABEL_23;
      }
      v12 = v40;
      if ( *((_BYTE *)a1 + 96) )
      {
        v11 = *(unsigned int *)(v40 + 52);
        v22 = ((a1[9] - v7) >> 3) + 1;
        if ( v22 > 32 )
        {
          v22 = 32LL;
        }
        if ( (*(_DWORD *)(v40 + 32) & 0x20000) != 0
          || ProtoPteAddress < *(_QWORD *)(v40 + 8)
          || (v34 = *(_QWORD *)(v40 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v40 + 44) - v11), ProtoPteAddress >= v34) )
        {
          v22 = 0LL;
        }
        else if ( ProtoPteAddress + 8 * v22 > v34 )
        {
          v22 = (__int64)(v34 - ProtoPteAddress) >> 3;
        }
        for ( i = (_QWORD *)(v7 + 8); (unsigned __int64)i <= v7 - 8 + 8 * v22 && !*i; ++i )
        {
          ;
        }
        v13 = (char *)a1 + 97;
      }
      else
      {
        v13 = (char *)a1 + 97;
        if ( *((_BYTE *)a1 + 97) )
        {
          goto LABEL_7;
        }
        v11 = *(unsigned int *)(v40 + 52);
        if ( (*(_DWORD *)(v40 + 32) & 0x20000) != 0
          || ProtoPteAddress < *(_QWORD *)(v40 + 8)
          || (v36 = *(_QWORD *)(v40 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v40 + 44) - v11), ProtoPteAddress >= v36) )
        {
          v35 = 1LL;
        }
        else
        {
          v37 = ((__int64)i - v7) >> 3;
          if ( ProtoPteAddress + 8 * v37 > v36 )
          {
            v35 = (__int64)(v36 - ProtoPteAddress) >> 3;
          }
          else
          {
            v35 = v37;
          }
        }
        i = (_QWORD *)(v7 + 8 * v35);
      }
      if ( !*v13 && MiVadPureReserve(v2) )
      {
        v23 = MiSkipFractionalPagefileRegion(ProtoPteAddress, v12, ((__int64)i - v7) >> 3);
        if ( v23 != ProtoPteAddress )
        {
          v21 = v7 + ((v23 - ProtoPteAddress) & 0xFFFFFFFFFFFFFFF8uLL);
          goto LABEL_23;
        }
      }
LABEL_7:
      v14 = *(_QWORD **)(v2 + 128);
      a1[7] = i;
      if ( (__int64)v14 < 0 )
      {
        v15 = 1;
        v16 = (unsigned __int64)(*v14 - 1LL) >> 12;
      }
      else
      {
        v15 = 0;
        v16 = -1LL;
      }
      if ( (v5 & 0x1C) == 8 )
      {
        ImageProtoProtection = MiGetImageProtoProtection(v2, ProtoPteAddress, v11);
        *(_DWORD *)(a2 + 8) = ImageProtoProtection;
        if ( ImageProtoProtection )
        {
          *(_DWORD *)a2 = 4096;
        }
        return;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v12 + 64LL) && (*(_DWORD *)(*(_QWORD *)v12 + 56LL) & 0x2000) == 0 )
      {
        v24 = a1[2];
        if ( v24 )
        {
          MiUnlockPageTableInternal(*a1, v24);
          a1[2] = 0LL;
        }
        LOBYTE(v24) = *((_BYTE *)a1 + 8);
        MiUnlockWorkingSetShared(*a1, v24);
        v25 = ((__int64)i - v7) >> 3;
        v26 = (__int64)(*(_QWORD *)(v12 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(v12 + 44) - *(_DWORD *)(v12 + 52))
                      - ProtoPteAddress) >> 3;
        if ( v26 > v25 )
        {
          v26 = v25;
        }
        if ( *(_QWORD *)ProtoPteAddress )
        {
          *(_DWORD *)a2 = 4096;
          *(_DWORD *)(a2 + 8) = (*(_DWORD *)(v2 + 48) >> 5) & 0x1F;
        }
        v27 = a1[13];
        if ( v27 && !MiQueryStateMatches(a2, v27) )
        {
          *((_BYTE *)a1 + 98) = 1;
          v28 = 0LL;
          goto LABEL_55;
        }
        v28 = a1[11];
        if ( v26 )
        {
LABEL_48:
          v29 = *(_DWORD *)a2;
          if ( !*(_QWORD *)ProtoPteAddress )
          {
            if ( v29 == 4096 )
            {
              goto LABEL_55;
            }
LABEL_50:
            ++v28;
            --v26;
            ProtoPteAddress += 8LL;
            while ( v26 )
            {
              if ( (ProtoPteAddress & 0xFFF) != 0 )
              {
                goto LABEL_48;
              }
              v30 = *(_DWORD *)a2;
              if ( (*(_QWORD *)(((ProtoPteAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0x3E1) != 0 )
              {
                if ( v30 == 4096 )
                {
                  goto LABEL_48;
                }
                goto LABEL_55;
              }
              if ( v30 == 4096 )
              {
                goto LABEL_55;
              }
              if ( v26 <= 0x200 )
              {
                v28 += v26;
                goto LABEL_55;
              }
              v28 += 512LL;
              ProtoPteAddress += 4096LL;
              v26 -= 512LL;
            }
            goto LABEL_55;
          }
          if ( v29 == 4096 )
          {
            goto LABEL_50;
          }
        }
LABEL_55:
        v31 = *a1;
        a1[7] = v7 + 8 * v28;
        a1[11] = v28;
        MiLockWorkingSetShared(v31);
        return;
      }
      v32 = ((__int64)i - v7) >> 3;
      v33 = (__int64)(*(_QWORD *)(v12 + 8)
                    + 8LL * (unsigned int)(*(_DWORD *)(v12 + 44) - *(_DWORD *)(v12 + 52))
                    - ProtoPteAddress) >> 3;
      if ( v33 > v32 )
      {
        v33 = v32;
      }
      if ( v15 )
      {
        v38 = *(unsigned int *)(v2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 32) << 32);
        if ( v41 - v38 <= v16 )
        {
          v15 = 0;
          v39 = v16 - (v41 - v38) + 1;
          if ( v33 <= v39 )
          {
            v39 = v33;
          }
          v33 = v39;
        }
      }
      v21 = v7 + 8 * v33;
      if ( !v15 )
      {
        *(_DWORD *)a2 = 4096;
        *(_DWORD *)(a2 + 8) = (v5 >> 5) & 0x1F;
      }
      a1[11] = v33;
LABEL_23:
      a1[7] = v21;
      return;
    }
    if ( (v5 & 0x400000) != 0 )
    {
      *(_DWORD *)a2 = 4096;
      *(_DWORD *)(a2 + 8) = (v5 >> 5) & 0x1F;
    }
    if ( (v5 & 0x200000) != 0 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(v2, 0x10u);
      if ( LockedVadEvent )
      {
        if ( *(_QWORD *)(LockedVadEvent + 56) && PsReferencePartitionSafe(*(_QWORD *)(LockedVadEvent + 56)) )
        {
          *(_WORD *)(a2 + 4) = **v19;
          PsDereferencePartition((__int64)v19, 1968270669LL);
        }
      }
    }
  }
}
