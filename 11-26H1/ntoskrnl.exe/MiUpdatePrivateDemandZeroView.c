/*
 * XREFs of MiUpdatePrivateDemandZeroView
 * Callers:
 *     MiHandleInsertedImageVad
 *     MiInitializeImageVad
 * Callees:
 *     KeShouldYieldProcessor
 *     MiGetProtoPteAddress
 *     MiIncreaseUsedPtes
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiUpdatePrivateDemandZeroView(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebx
  char *ProtoPteAddress; // r14
  unsigned __int64 v9; // r8
  __int64 v10; // rbp
  ULONG_PTR v11; // r15
  unsigned __int64 v12; // rdi
  int v13; // eax
  char *v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  __int64 DemandZeroPte; // rax
  signed __int64 v20; // rax
  __int64 v21; // r13
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rsi
  unsigned int v25; // r12d
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // bp
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  unsigned __int64 v35; // [rsp+40h] [rbp-58h]
  __int64 v36; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+10h]
  int v38; // [rsp+B0h] [rbp+18h]
  char *v39; // [rsp+B8h] [rbp+20h]

  v38 = a3;
  v37 = a2;
  v36 = 0LL;
  v4 = *(unsigned int *)(a2 + 28);
  v5 = 0LL;
  v6 = *(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32);
  v32 = a1 + 1024;
  v7 = *(unsigned __int8 *)(a2 + 33);
  ProtoPteAddress = (char *)MiGetProtoPteAddress(a2, v6, 6, &v36);
  v9 = *(_QWORD *)(a2 + 88) + 8 * ((v4 | ((unsigned __int64)v7 << 32)) - v6);
  v35 = v9;
  v10 = v36;
  v11 = 8 * (v6 & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v33 = v36;
  if ( v36 )
  {
    while ( 1 )
    {
      v12 = *(_QWORD *)(v10 + 8) + 8 * (*(unsigned int *)(v10 + 44) - 1LL);
      if ( v12 > v9 )
      {
        v12 = v9;
      }
      if ( (*(_DWORD *)(v10 + 32) & 0x20000) == 0
        && ((*(_DWORD *)(v10 + 32) & 8) == 0 || (*(_DWORD *)(v10 + 32) & 0xA) == 10) )
      {
        v13 = *(_DWORD *)(v10 + 40);
        v14 = *(char **)(v10 + 8);
        if ( v13 )
        {
          v14 += 8 * ((unsigned __int64)(unsigned int)((v13 << 9) - 1) >> 12) + 8;
        }
        if ( (unsigned __int64)v14 <= v12 )
        {
          break;
        }
      }
LABEL_9:
      v15 = 8LL * (unsigned int)((__int64)(v12 - (_QWORD)ProtoPteAddress + 8) >> 3);
      ProtoPteAddress += v15;
      if ( (unsigned __int64)ProtoPteAddress <= v9 )
      {
        v11 += v15;
        v33 = *(_QWORD *)(v10 + 16);
        v10 = v33;
        if ( v33 )
        {
          continue;
        }
      }
      return v5;
    }
    if ( ProtoPteAddress < v14 )
    {
      v20 = v14 - ProtoPteAddress;
      ProtoPteAddress = v14;
      v11 += v20 & 0xFFFFFFFFFFFFFFF8uLL;
      v21 = 0LL;
      goto LABEL_25;
    }
    v39 = ProtoPteAddress;
    if ( (unsigned __int64)ProtoPteAddress <= v9 )
    {
      v21 = 0LL;
      if ( (unsigned __int64)ProtoPteAddress <= v12 )
      {
        do
        {
LABEL_25:
          v23 = *(_QWORD *)ProtoPteAddress;
          if ( (*(_QWORD *)ProtoPteAddress & 1) != 0 )
          {
            LODWORD(v22) = *(_DWORD *)(v10 + 32) >> 1;
          }
          else
          {
            if ( !v23 )
            {
              break;
            }
            v22 = v23 >> 5;
          }
          if ( (v22 & 0x1F) == 0x18 )
          {
            break;
          }
          v21 = (unsigned int)(v21 + 1);
          ProtoPteAddress += 8;
        }
        while ( (unsigned __int64)ProtoPteAddress <= v12 );
        v39 = ProtoPteAddress;
      }
      v17 = v5;
      v5 += v21;
      if ( (*(_BYTE *)(v10 + 32) & 0xA) == 0xA )
      {
        v5 = v17;
      }
      v34 = v5;
      if ( !v38 || !(_DWORD)v21 )
      {
        v11 += 8 * v21;
        goto LABEL_9;
      }
      v18 = *(_DWORD *)(v10 + 32) >> 1;
      if ( (*(_DWORD *)(v10 + 32) & 8) != 0 )
      {
        DemandZeroPte = MiMakeDemandZeroPte(v18 & 2 | 4u);
      }
      else
      {
        DemandZeroPte = MiMakeDemandZeroPte(v18 & 0x1F);
      }
      v24 = 0LL;
      v25 = 0;
      v26 = DemandZeroPte;
      v29 = MiLockWorkingSetShared(v32);
      LOBYTE(v36) = v29;
      while ( 1 )
      {
        if ( !v24 )
        {
          goto LABEL_37;
        }
        if ( (v11 & 0xFFF) == 0 )
        {
          break;
        }
LABEL_41:
        *(_QWORD *)v11 = v26;
        ++v25;
        v11 += 8LL;
        LODWORD(v21) = v21 - 1;
        if ( !(_DWORD)v21 )
        {
          ProtoPteAddress = v39;
          v10 = v33;
          if ( v24 )
          {
            if ( v25 )
            {
              MiIncreaseUsedPtes(v28, v24, v25, 2);
            }
            v31 = v32;
            MiUnlockPageTableInternal(v32, v24);
          }
          else
          {
            v31 = v32;
          }
          LOBYTE(v27) = v36;
          MiUnlockWorkingSetShared(v31, v27);
          v9 = v35;
          v5 = v34;
          goto LABEL_9;
        }
      }
      if ( v25 )
      {
        MiIncreaseUsedPtes(v28, v24, v25, 2);
        v25 = 0;
      }
      MiUnlockPageTableInternal(v32, v24);
LABEL_37:
      if ( MiWorkingSetIsContended(v32, 0) || KeShouldYieldProcessor() )
      {
        LOBYTE(v30) = v29;
        MiUnlockWorkingSetShared(v32, v30);
        MiLockWorkingSetShared(v32);
      }
      MiMakeSystemAddressValid(v11);
      v24 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      goto LABEL_41;
    }
  }
  return v5;
}
