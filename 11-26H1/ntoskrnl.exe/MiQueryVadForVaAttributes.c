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
  __int64 v11; // r12
  _BYTE *v12; // rdx
  _QWORD *v13; // r9
  int v14; // r10d
  unsigned __int64 v15; // r9
  int ImageProtoProtection; // eax
  unsigned __int64 LockedVadEvent; // rax
  _WORD **v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // eax
  _KPROCESS *v30; // rcx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  __int64 v36; // rdi
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // [rsp+80h] [rbp+18h] BYREF
  __int64 v40; // [rsp+88h] [rbp+20h]

  v2 = a1[3];
  v39 = 0LL;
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
      v40 = a1[4] >> 12;
      v8 = v40;
      *(_WORD *)(a2 + 4) = **((_WORD **)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)v9 + 60LL) & 0x3FF));
      ProtoPteAddress = MiGetProtoPteAddress(v2, v8, 12, &v39);
      if ( !ProtoPteAddress )
      {
        v19 = a1[13];
        if ( !v19 || MiQueryStateMatches(a2, v19) )
        {
          if ( !MiVadPureReserve(v2)
            || !v39
            || *(_QWORD *)(v39 + 8)
            || (v20 = MiSkipEntirePagefileRegions(v2, v8, v7, (__int64)i, v39), v20 == v7) )
          {
            v20 = v7 + 8;
          }
        }
        else
        {
          *((_BYTE *)a1 + 98) = 1;
          v20 = v7;
        }
        goto LABEL_23;
      }
      v11 = v39;
      if ( *((_BYTE *)a1 + 96) )
      {
        v21 = ((a1[9] - v7) >> 3) + 1;
        if ( v21 > 32 )
        {
          v21 = 32LL;
        }
        if ( (*(_DWORD *)(v39 + 32) & 0x20000) != 0
          || ProtoPteAddress < *(_QWORD *)(v39 + 8)
          || (v33 = *(_QWORD *)(v39 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v39 + 44) - *(_DWORD *)(v39 + 52)),
              ProtoPteAddress >= v33) )
        {
          v21 = 0LL;
        }
        else if ( ProtoPteAddress + 8 * v21 > v33 )
        {
          v21 = (__int64)(v33 - ProtoPteAddress) >> 3;
        }
        for ( i = (_QWORD *)(v7 + 8); (unsigned __int64)i <= v7 - 8 + 8 * v21 && !*i; ++i )
        {
          ;
        }
        v12 = (char *)a1 + 97;
      }
      else
      {
        v12 = (char *)a1 + 97;
        if ( *((_BYTE *)a1 + 97) )
        {
          goto LABEL_7;
        }
        if ( (*(_DWORD *)(v39 + 32) & 0x20000) != 0
          || ProtoPteAddress < *(_QWORD *)(v39 + 8)
          || (v35 = *(_QWORD *)(v39 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v39 + 44) - *(_DWORD *)(v39 + 52)),
              ProtoPteAddress >= v35) )
        {
          v34 = 1LL;
        }
        else
        {
          v36 = ((__int64)i - v7) >> 3;
          if ( ProtoPteAddress + 8 * v36 > v35 )
          {
            v34 = (__int64)(v35 - ProtoPteAddress) >> 3;
          }
          else
          {
            v34 = v36;
          }
        }
        i = (_QWORD *)(v7 + 8 * v34);
      }
      if ( !*v12 && MiVadPureReserve(v2) )
      {
        v22 = MiSkipFractionalPagefileRegion(ProtoPteAddress, v11, ((__int64)i - v7) >> 3);
        if ( v22 != ProtoPteAddress )
        {
          v20 = v7 + ((v22 - ProtoPteAddress) & 0xFFFFFFFFFFFFFFF8uLL);
          goto LABEL_23;
        }
      }
LABEL_7:
      v13 = *(_QWORD **)(v2 + 128);
      a1[7] = i;
      if ( (__int64)v13 < 0 )
      {
        v14 = 1;
        v15 = (unsigned __int64)(*v13 - 1LL) >> 12;
      }
      else
      {
        v14 = 0;
        v15 = -1LL;
      }
      if ( (v5 & 0x1C) == 8 )
      {
        ImageProtoProtection = MiGetImageProtoProtection(v2, ProtoPteAddress);
        *(_DWORD *)(a2 + 8) = ImageProtoProtection;
        if ( ImageProtoProtection )
        {
          *(_DWORD *)a2 = 4096;
        }
        return;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v11 + 64LL) && (*(_DWORD *)(*(_QWORD *)v11 + 56LL) & 0x2000) == 0 )
      {
        v23 = a1[2];
        if ( v23 )
        {
          MiUnlockPageTableInternal(*a1, v23);
          a1[2] = 0LL;
        }
        LOBYTE(v23) = *((_BYTE *)a1 + 8);
        MiUnlockWorkingSetShared(*a1, v23);
        v24 = ((__int64)i - v7) >> 3;
        v25 = (__int64)(*(_QWORD *)(v11 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(v11 + 44) - *(_DWORD *)(v11 + 52))
                      - ProtoPteAddress) >> 3;
        if ( v25 > v24 )
        {
          v25 = v24;
        }
        if ( *(_QWORD *)ProtoPteAddress )
        {
          *(_DWORD *)a2 = 4096;
          *(_DWORD *)(a2 + 8) = (*(_DWORD *)(v2 + 48) >> 5) & 0x1F;
        }
        v26 = a1[13];
        if ( v26 && !MiQueryStateMatches(a2, v26) )
        {
          *((_BYTE *)a1 + 98) = 1;
          v27 = 0LL;
          goto LABEL_55;
        }
        v27 = a1[11];
        if ( v25 )
        {
LABEL_48:
          v28 = *(_DWORD *)a2;
          if ( !*(_QWORD *)ProtoPteAddress )
          {
            if ( v28 == 4096 )
            {
              goto LABEL_55;
            }
LABEL_50:
            ++v27;
            --v25;
            ProtoPteAddress += 8LL;
            while ( v25 )
            {
              if ( (ProtoPteAddress & 0xFFF) != 0 )
              {
                goto LABEL_48;
              }
              v29 = *(_DWORD *)a2;
              if ( (*(_QWORD *)(((ProtoPteAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0x3E1) != 0 )
              {
                if ( v29 == 4096 )
                {
                  goto LABEL_48;
                }
                goto LABEL_55;
              }
              if ( v29 == 4096 )
              {
                goto LABEL_55;
              }
              if ( v25 <= 0x200 )
              {
                v27 += v25;
                goto LABEL_55;
              }
              v27 += 512LL;
              ProtoPteAddress += 4096LL;
              v25 -= 512LL;
            }
            goto LABEL_55;
          }
          if ( v28 == 4096 )
          {
            goto LABEL_50;
          }
        }
LABEL_55:
        v30 = (_KPROCESS *)*a1;
        a1[7] = v7 + 8 * v27;
        a1[11] = v27;
        MiLockWorkingSetShared(v30);
        return;
      }
      v31 = ((__int64)i - v7) >> 3;
      v32 = (__int64)(*(_QWORD *)(v11 + 8)
                    + 8LL * (unsigned int)(*(_DWORD *)(v11 + 44) - *(_DWORD *)(v11 + 52))
                    - ProtoPteAddress) >> 3;
      if ( v32 > v31 )
      {
        v32 = v31;
      }
      if ( v14 )
      {
        v37 = *(unsigned int *)(v2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 32) << 32);
        if ( v40 - v37 <= v15 )
        {
          v14 = 0;
          v38 = v15 - (v40 - v37) + 1;
          if ( v32 <= v38 )
          {
            v38 = v32;
          }
          v32 = v38;
        }
      }
      v20 = v7 + 8 * v32;
      if ( !v14 )
      {
        *(_DWORD *)a2 = 4096;
        *(_DWORD *)(a2 + 8) = (v5 >> 5) & 0x1F;
      }
      a1[11] = v32;
LABEL_23:
      a1[7] = v20;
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
          *(_WORD *)(a2 + 4) = **v18;
          PsDereferencePartition((__int64)v18);
        }
      }
    }
  }
}
