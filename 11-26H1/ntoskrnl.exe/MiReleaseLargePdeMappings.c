/*
 * XREFs of MiReleaseLargePdeMappings
 * Callers:
 *     MiReleasePteMappings
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiInsertLargeTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiReturnSystemVa
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReleaseLargePdeMappings(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v5; // r12d
  __int64 v6; // rsi
  __int64 v7; // rdx
  int v8; // eax
  BOOL v9; // ecx
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rdx
  __int64 DemandZeroPte; // rbx
  __int64 v14; // r8
  void *v15; // r9
  __int64 CurrentIrql; // rcx
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r13
  __int64 v25; // r14
  unsigned int v26; // r14d
  __int64 v27; // rdx
  signed __int32 v29[8]; // [rsp+0h] [rbp-100h] BYREF
  char v30; // [rsp+20h] [rbp-E0h]
  unsigned int v31; // [rsp+24h] [rbp-DCh]
  unsigned int v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  _DWORD *v37; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  void *v41; // [rsp+70h] [rbp-90h] BYREF
  BOOL v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  unsigned int v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+84h] [rbp-7Ch]
  bool v46; // [rsp+88h] [rbp-78h]
  __int16 v47; // [rsp+89h] [rbp-77h]
  int v48; // [rsp+8Ch] [rbp-74h]
  __int64 v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+98h] [rbp-68h]

  v31 = a3;
  v37 = a2;
  memset_0(&v41, 0, 0xC8uLL);
  v5 = 0;
  v6 = *a2 >> 16;
  v7 = ((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v43 = 20;
  v39 = v7;
  v46 = (dword_140E37638 & 0x40) != 0;
  v44 = 8;
  v45 = 1;
  v41 = &unk_140E37580;
  if ( (dword_140E37638 & 0xF) != 0
    || &unk_140E37580 == (_UNKNOWN *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v8 = v44;
    v9 = (dword_140E37638 & 0xF) == 0;
  }
  else
  {
    v9 = 0;
    v8 = v44 | 9;
  }
  v42 = v9;
  v10 = *(_DWORD *)(a1 + 44) == 8;
  v44 = v8 & 0xFFFFFFDB;
  v11 = 12;
  v47 = 0;
  v48 = 0;
  v49 = 0LL;
  v50 = 0LL;
  if ( !v10 )
  {
    v11 = 10;
  }
  v32 = v11;
  DemandZeroPte = MiMakeDemandZeroPte(16, v7, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  v40 = CurrentIrql;
  v18 = v17 << 25;
  v34 = v17 << 25;
  do
  {
    v19 = 8 * v6;
    v20 = 8 * v6 + v12;
    v21 = *(_QWORD *)v20;
    if ( (*(_QWORD *)v20 & 4) != 0 )
    {
      v23 = 1LL;
    }
    else
    {
      v22 = *(_QWORD *)(v19 + v12 + 8);
      if ( qword_140E2DB00 )
      {
        if ( (v22 & 0x10) != 0 )
        {
          v22 &= ~0x10uLL;
        }
        else
        {
          v22 &= qword_140E2DB08;
        }
      }
      v23 = HIDWORD(v22);
    }
    if ( v21 )
    {
      if ( qword_140E2DB00 )
      {
        if ( (v21 & 0x10) != 0 )
        {
          v21 &= ~0x10uLL;
        }
        else
        {
          v21 &= qword_140E2DB08;
          v18 = v34;
        }
      }
      v6 = (v21 >> 24) & 0x7FFFFFFFFFLL;
      v33 = v6;
    }
    else
    {
      v6 = 0LL;
      v33 = 0LL;
    }
    v24 = 0LL;
    v35 = v23 + v14;
    v25 = (((__int64)((v20 << 25) - v18) >> 16 << 25) - v18) >> 16;
    v36 = v25;
    v38 = v23 << 21;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v30 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)v15);
    }
    else
    {
      v30 = MiLockWorkingSetShared((__int64)v15);
    }
    if ( v23 )
    {
      v26 = v31;
      while ( 1 )
      {
        if ( !v24 )
        {
          goto LABEL_31;
        }
        if ( (v20 & 0xFFF) == 0 )
        {
          break;
        }
LABEL_23:
        *(_QWORD *)v20 = DemandZeroPte;
        if ( v26 )
        {
          MiInsertLargeTbFlushEntry((__int64)&v41, 1, v20);
        }
        ++v5;
        v20 += 8LL;
        if ( v5 >= v23 )
        {
          v6 = v33;
          v25 = v36;
          goto LABEL_27;
        }
      }
      MiUnlockPageTableInternal((__int64)&unk_140E37580, v24);
LABEL_31:
      v24 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)&unk_140E37580, v24, 0);
      goto LABEL_23;
    }
LABEL_27:
    MiUnlockPageTableInternal((__int64)&unk_140E37580, v24);
    LOBYTE(v27) = v30;
    MiUnlockWorkingSetShared(&unk_140E37580, v27);
    v5 = 0;
    if ( v31 )
    {
      MiFlushTbList((__int64)&v41);
      if ( v6 )
      {
        _InterlockedOr(v29, 0);
        if ( (unsigned __int16)(KiTbFlushTimeStamp - *v37) <= 2u )
        {
          LOBYTE(v5) = (((_WORD)KiTbFlushTimeStamp - (unsigned __int16)*v37) & 0xFFFE) == 0 || (*v37 & 1) != 0;
          v31 = v5;
          v5 = 0;
        }
        else
        {
          v31 = 0;
        }
      }
    }
    MiReturnSystemVa(v25, v25 + v38, v32);
    v12 = v39;
    v15 = &unk_140E37580;
    v14 = v35;
    v18 = v34;
    LOBYTE(CurrentIrql) = v40;
  }
  while ( v6 );
  return v35;
}
