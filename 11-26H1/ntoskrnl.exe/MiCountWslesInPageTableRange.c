/*
 * XREFs of MiCountWslesInPageTableRange
 * Callers:
 *     MiRebuildPageTableAges
 * Callees:
 *     __security_check_cookie
 *     MiGetPagePrivilege
 *     MiGetVaAge
 *     MiLockWorkingSetCoreShared
 *     MiReadPteShadow
 *     MiUnlockWorkingSetCoreShared
 *     MiWriteWsle
 */

char __fastcall MiCountWslesInPageTableRange(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v5; // r11d
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 CurrentThread; // rax
  unsigned __int64 v12; // r10
  ULONG_PTR v13; // r9
  ULONG_PTR v14; // r14
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int8 v17; // bp
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rax
  __int64 i; // rbx
  __int64 v25; // rax
  unsigned __int8 v26; // bl
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r14
  unsigned __int64 PteShadow; // rax
  char PagePrivilege; // al
  unsigned int v33; // [rsp+30h] [rbp-88h]
  unsigned int v34; // [rsp+34h] [rbp-84h]
  _OWORD v36[2]; // [rsp+50h] [rbp-68h] BYREF

  v5 = 0;
  memset(v36, 0, sizeof(v36));
  v33 = 0;
  v8 = a2;
  v9 = (__int64)(a2 << 25) >> 16;
  v10 = v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL;
  v34 = v10;
  LOBYTE(CurrentThread) = -8;
  while ( 1 )
  {
    v12 = 0xFFFFF6FB7DBED000uLL;
    if ( !a3 )
    {
      break;
    }
    v13 = *(_QWORD *)v8;
    LOBYTE(CurrentThread) = 0;
    if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v13 & 1) == 0 )
      {
        goto LABEL_11;
      }
      if ( (v13 & 0x20) == 0 || (v13 & 0x42) == 0 )
      {
        CurrentThread = (unsigned __int64)MiFlags >> 23;
        if ( (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          CurrentThread = (unsigned __int64)KeGetCurrentThread();
          v18 = *(_QWORD *)(CurrentThread + 184);
          if ( *(_BYTE *)(v18 + 352) == 1 || (v19 = *(_QWORD *)(v18 + 1288)) == 0 )
          {
            v10 = v34;
          }
          else
          {
            CurrentThread = (v8 >> 3) & 0x1FF;
            v20 = *(_QWORD *)(v19 + 8 * CurrentThread);
            if ( (v20 & 0x20) != 0 )
            {
              v13 |= 0x20uLL;
            }
            v21 = (v20 & 0x42) == 0;
            v10 = v34;
            if ( !v21 )
            {
              v13 |= 0x42uLL;
            }
          }
        }
      }
    }
    if ( (v13 & 1) == 0 )
    {
      goto LABEL_11;
    }
    v14 = (__int64)(v8 << 25) >> 16;
    if ( (_DWORD)v10 )
    {
      if ( (v13 & 0x80u) != 0LL )
      {
        goto LABEL_11;
      }
      v26 = 0;
      LOBYTE(CurrentThread) = MiGetVaAge(v10, (__int64)(v8 << 25) >> 16);
      v17 = CurrentThread;
LABEL_43:
      if ( v17 == 0xFF )
      {
        goto LABEL_11;
      }
      if ( v17 >= 8u )
      {
        KeBugCheckEx(0x1Au, 0x41280uLL, v14, v13, v26);
      }
      if ( !v17 || (a5 & 1) == 0 || (v13 & 0x20) == 0 )
      {
        goto LABEL_48;
      }
      v27 = *(unsigned int *)(a1 + 184);
      if ( (v27 & 0xF) == 0 )
      {
        if ( *(_QWORD *)(a1 + 624) || (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          goto LABEL_53;
        }
LABEL_62:
        if ( v34 )
        {
          v29 = (v14 >> 18) & 0x3FFFFFF8;
          PteShadow = *(_QWORD *)(v29 - 0x904C0000000LL);
          if ( v29 - 0x904C0000000LL >= v12 && (unsigned __int64)(v29 - 0x904C0000000LL) <= 0xFFFFF6FB7DBED7F8uLL )
          {
            PteShadow = MiReadPteShadow(v29 - 0x904C0000000LL, *(_QWORD *)(v29 - 0x904C0000000LL));
          }
          *(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) &= 0xFFFE3FFFFFFFFFFFuLL;
        }
        else
        {
          MiWriteWsle(v27, v14, v26 & 0xF0);
        }
        v33 = ++v5;
        ++*((_DWORD *)v36 + v17);
        v17 = 0;
LABEL_48:
        LOBYTE(CurrentThread) = v17;
        ++*(_DWORD *)(a4 + 4LL * v17);
        goto LABEL_11;
      }
      if ( (MiFlags & 0x4000000000LL) == 0 || (v27 & 0x40) == 0 )
      {
        goto LABEL_62;
      }
LABEL_53:
      if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
      {
        PagePrivilege = MiGetPagePrivilege(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
        v5 = v33;
        if ( (PagePrivilege & 0x41) != 0 )
        {
          goto LABEL_48;
        }
      }
      else
      {
        if ( v14 >= 0x7FFFFFFF0000LL )
        {
          goto LABEL_62;
        }
        if ( *(_QWORD *)(a1 + 624) )
        {
          goto LABEL_48;
        }
        v28 = MiGetPagePrivilege(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
        v5 = v33;
        if ( v28 )
        {
          v27 = a1;
          if ( (*(_BYTE *)(a1 - 656) & 1) != 0 || (v28 & 8) == 0 )
          {
            goto LABEL_48;
          }
        }
      }
      v12 = 0xFFFFF6FB7DBED000uLL;
      goto LABEL_62;
    }
    v15 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v16 = *(_QWORD *)v15;
    if ( v15 >= 0xFFFFF6FB7DBED000uLL
      && v15 <= 0xFFFFF6FB7DBED7F8uLL
      && (v16 & 1) != 0
      && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v15 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v16 |= 0x20uLL;
          }
        }
      }
    }
    v17 = HIBYTE(v16) & 0xF;
    LOBYTE(CurrentThread) = (HIBYTE(v16) & 0xF) - 8;
    if ( (unsigned __int8)CurrentThread > 2u )
    {
      v26 = v17 | (16 * ((v16 >> 60) & 7));
      goto LABEL_43;
    }
LABEL_11:
    v10 = v34;
    v8 += 8LL;
    --a3;
  }
  if ( v5 )
  {
    MiLockWorkingSetCoreShared(a1);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 56), v33);
    for ( i = 1LL; i != 8; ++i )
    {
      v25 = *((unsigned int *)v36 + i);
      if ( (_DWORD)v25 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * i + 56), -v25);
      }
    }
    LOBYTE(CurrentThread) = (unsigned __int8)MiUnlockWorkingSetCoreShared(a1);
  }
  return CurrentThread;
}
