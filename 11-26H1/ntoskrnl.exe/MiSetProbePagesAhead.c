/*
 * XREFs of MiSetProbePagesAhead
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnPageSizeIndexUnsynchronized
 */

char __fastcall MiSetProbePagesAhead(__int64 a1)
{
  __int64 PageTablePfnBuddyRaw; // rax
  unsigned __int64 v3; // rbx
  int v4; // r10d
  BOOL v5; // r13d
  int v6; // r12d
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r15
  __int64 v10; // r9
  unsigned __int64 v11; // r11
  __int64 v12; // r14
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edx
  int v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+68h] [rbp+10h] BYREF
  __int64 v25; // [rsp+70h] [rbp+18h]

  LOBYTE(PageTablePfnBuddyRaw) = *(_DWORD *)(a1 + 104) & 0x1E;
  if ( (_BYTE)PageTablePfnBuddyRaw == 2 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    PageTablePfnBuddyRaw = (v3 >> 12) & 0xFFFFFFFFFFLL;
    if ( PageTablePfnBuddyRaw <= (unsigned __int64)qword_140E2DB60 )
    {
      v20 = 6 * PageTablePfnBuddyRaw;
      LOBYTE(PageTablePfnBuddyRaw) = 40;
      v4 = 0;
      v5 = (*(_QWORD *)(8 * v20 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0;
    }
    else
    {
      v4 = 0;
      v5 = 0;
    }
    v6 = (*(_DWORD *)(a1 + 96) >> 1) & 3;
    if ( v6 != 3 )
    {
      v7 = v3 & 0xF0F0000000000FFFuLL;
      v8 = *(_QWORD *)(a1 + 24) + 8LL;
      v9 = 0LL;
      LOBYTE(PageTablePfnBuddyRaw) = 0;
      v10 = 0LL;
      v25 = 0LL;
      v11 = 0xFFFFDE0000000000uLL;
      while ( (v8 & 0xFFF) != 0 && v8 <= *(_QWORD *)(a1 + 32) )
      {
        PageTablePfnBuddyRaw = *(_QWORD *)v8;
        if ( v8 >= 0xFFFFF6FB7DBED000uLL
          && v8 <= 0xFFFFF6FB7DBED7F8uLL
          && (PageTablePfnBuddyRaw & 1) != 0
          && ((PageTablePfnBuddyRaw & 0x20) == 0 || (PageTablePfnBuddyRaw & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v15 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
              if ( (v15 & 0x20) != 0 )
              {
                PageTablePfnBuddyRaw |= 0x20uLL;
              }
              if ( (v15 & 0x42) != 0 )
              {
                PageTablePfnBuddyRaw |= 0x42uLL;
              }
            }
          }
        }
        if ( (PageTablePfnBuddyRaw & 0xF0F0000000000FFFuLL) != v7 )
        {
          break;
        }
        PageTablePfnBuddyRaw = ((unsigned __int64)PageTablePfnBuddyRaw >> 12) & 0xFFFFFFFFFFLL;
        if ( PageTablePfnBuddyRaw <= (unsigned __int64)qword_140E2DB60
          && (v12 = 48 * PageTablePfnBuddyRaw,
              LOBYTE(PageTablePfnBuddyRaw) = 40,
              (*(_QWORD *)(v12 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0) )
        {
          if ( !v5 )
          {
            break;
          }
          v17 = v12 + v11;
          if ( qword_140E36940 )
          {
            if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 1 )
            {
              v18 = v12 / 48;
              PageTablePfnBuddyRaw = qword_140E36940;
              while ( PageTablePfnBuddyRaw )
              {
                v19 = *(_QWORD *)(PageTablePfnBuddyRaw + 24);
                if ( v18 < v19 )
                {
                  PageTablePfnBuddyRaw = *(_QWORD *)PageTablePfnBuddyRaw;
                }
                else
                {
                  if ( v18 - v19 < *(_QWORD *)(PageTablePfnBuddyRaw + 32) )
                  {
                    goto LABEL_42;
                  }
                  PageTablePfnBuddyRaw = *(_QWORD *)(PageTablePfnBuddyRaw + 8);
                }
              }
            }
          }
          PageTablePfnBuddyRaw = *(_QWORD *)(v17 + 40);
          if ( PageTablePfnBuddyRaw >= 0 )
          {
            if ( (*(_QWORD *)(v17 + 40) & 0x10000000000LL) != 0 )
            {
              v23 = v4;
              v24 = v4;
              LODWORD(PageTablePfnBuddyRaw) = MiGetPfnPageSizeIndexUnsynchronized(v12 + v11, &v23, &v24);
              if ( (_DWORD)PageTablePfnBuddyRaw == 3 || v23 != 6 )
              {
                break;
              }
              v10 = v25;
              v4 = 0;
              v11 = 0xFFFFDE0000000000uLL;
            }
            else
            {
              LOBYTE(PageTablePfnBuddyRaw) = 0;
              v16 = ((*(_QWORD *)(v12 - 0x21FFFFFFFFF8LL) << 25) - v10) >> 16;
              if ( v16 >= 0xFFFFF68000000000uLL )
              {
                LOBYTE(PageTablePfnBuddyRaw) = -1;
                if ( v16 <= 0xFFFFF6FFFFFFFFFFuLL )
                {
                  PageTablePfnBuddyRaw = *(_QWORD *)(v17 + 40) & 0xFFFFFFFFFFLL;
                  if ( PageTablePfnBuddyRaw != 0x3FFFFFFFFELL )
                  {
                    LOBYTE(PageTablePfnBuddyRaw) = 32;
                    v21 = *(_DWORD *)(v12 - 0x21FFFFFFFFE0LL);
                    if ( (v21 & 0x200000) == 0
                      || (LOBYTE(PageTablePfnBuddyRaw) = -1,
                          (*(_QWORD *)(v12 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) != 0)
                      || (LOBYTE(PageTablePfnBuddyRaw) = 32, !(unsigned __int16)*(_DWORD *)(v12 - 0x21FFFFFFFFE0LL)) )
                    {
                      if ( (v21 & 0x80000) == 0 )
                      {
                        PageTablePfnBuddyRaw = (__int64)MiGetPageTablePfnBuddyRaw(v12 + v11);
                        if ( PageTablePfnBuddyRaw != 0x10000000000LL )
                        {
                          break;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( !v6 )
          {
            if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) != 1 && *(__int64 *)(v12 - 0x21FFFFFFFFF8LL) > 0 )
            {
              PageTablePfnBuddyRaw = *(_QWORD *)(v17 + 40) >> 40;
              if ( (*(_QWORD *)(v17 + 40) & 0x10000000000LL) == 0 )
              {
                break;
              }
            }
            PageTablePfnBuddyRaw = *(_QWORD *)(v17 + 40);
            if ( PageTablePfnBuddyRaw < 0 )
            {
              PageTablePfnBuddyRaw = *(_QWORD *)(a1 + 88);
              if ( PageTablePfnBuddyRaw )
              {
                if ( *(_QWORD *)(PageTablePfnBuddyRaw + 640) )
                {
                  break;
                }
              }
            }
          }
        }
        else if ( v5 )
        {
          break;
        }
        v8 += 8LL;
        ++v9;
      }
LABEL_42:
      if ( v9 )
      {
        PageTablePfnBuddyRaw = ((*(_QWORD *)(a1 + 24) << 25) - v25) >> 16;
        *(_QWORD *)(a1 + 160) = PageTablePfnBuddyRaw;
        *(_DWORD *)(a1 + 104) |= 1u;
        *(_QWORD *)(a1 + 168) = PageTablePfnBuddyRaw + ((v9 << 12) | 0xFFF);
        *(_QWORD *)(a1 + 176) = -1LL;
      }
    }
  }
  return PageTablePfnBuddyRaw;
}
