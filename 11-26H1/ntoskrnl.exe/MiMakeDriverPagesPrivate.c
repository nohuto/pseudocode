/*
 * XREFs of MiMakeDriverPagesPrivate
 * Callers:
 *     MiBackSingleImageWithPagefile
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiSetSystemCodeProtection
 *     MiSplitDriverPage
 *     MmProtectDriverSection
 * Callees:
 *     MiAllocateDriverPage
 *     MiCheckSlabPage
 *     MiCopyOnWrite
 *     MiGetPfnSlabType
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDriverPageStayResident
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiMakeDriverPagesPrivate(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3, char a4)
{
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdi
  int v7; // r10d
  int v8; // ecx
  unsigned __int64 *v9; // rbx
  unsigned __int64 *v10; // rbp
  __int64 DriverPage; // r15
  unsigned __int64 v12; // r14
  __int64 v13; // rdx
  char v14; // si
  int v15; // r8d
  int v16; // r13d
  ULONG_PTR v17; // rdi
  __int64 v18; // rdx
  int v19; // eax
  int v20; // ebp
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rdi
  int v25; // edx
  __int64 v26; // rcx
  int v27; // [rsp+30h] [rbp-78h]
  int v28; // [rsp+34h] [rbp-74h]
  int v29; // [rsp+38h] [rbp-70h]
  int v30; // [rsp+3Ch] [rbp-6Ch]
  unsigned __int64 *v31; // [rsp+40h] [rbp-68h]
  __int64 v32; // [rsp+50h] [rbp-58h]
  char v36; // [rsp+C8h] [rbp+20h]

  v4 = 0;
  v5 = a3;
  v7 = 0;
  v32 = *((_QWORD *)qword_140E2EF88 + (unsigned __int16)word_140E3726E);
  if ( (a4 & 3) == 0 && (MiFlags & 0x20000) != 0 && (MiFlags & 0x10000) != 0 )
  {
    v7 = 2;
  }
  v8 = v7 | 1;
  v29 = a4 & 4;
  v9 = a2;
  if ( (a4 & 4) == 0 )
  {
    v8 = v7;
  }
  v10 = 0LL;
  v30 = v8;
  DriverPage = -1LL;
  v31 = 0LL;
  v12 = 0LL;
  v14 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
  v36 = v14;
  v15 = a4 & 1;
  v27 = v15;
  v28 = a4 & 8;
  v16 = a4 & 2;
  while ( (unsigned __int64)v9 <= v5 )
  {
    if ( !v12 )
    {
      goto LABEL_22;
    }
    if ( ((unsigned __int16)v9 & 0xFFF) == 0 )
    {
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v12);
LABEL_22:
      v12 = (((unsigned __int64)v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)&unk_140E371C0, v12, 0);
      v15 = v27;
    }
    v17 = *v9;
    if ( !*v9 )
    {
      goto LABEL_14;
    }
    if ( (v17 & 1) != 0 )
    {
      v13 = 0xFFFFDE0000000000uLL;
      if ( *(__int64 *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) < 0
        && (*(__int64 *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) <= 0
         || (*(_QWORD *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0x10000000000LL) != 0)
        && (!v15 || (v17 & 0x800) == 0 && (v17 & 0x200) != 0) )
      {
        v22 = *(_QWORD *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16) >> 5;
        if ( (MiFlags & 0x20000) != 0 && v16 && (v22 & 2) != 0 )
        {
          v4 = -1073741755;
LABEL_25:
          v14 = v36;
          break;
        }
        if ( v29
          && (*(_DWORD *)(a1 + 184) & 4) == 0
          && (*(_DWORD *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 32) & 0x8000000) != 0 )
        {
          v14 = v36;
          goto LABEL_14;
        }
        if ( DriverPage == -1 )
        {
          goto LABEL_38;
        }
        v24 = 48 * DriverPage - 0x220000000000LL;
        if ( (MiFlags & 0x20000) == 0 || (*(_DWORD *)(v32 + 4) & 8) == 0 || (v22 & 2) == 0 )
        {
          if ( (unsigned int)MiGetPfnSlabType(48 * DriverPage - 0x220000000000LL) == 9 )
          {
            goto LABEL_46;
          }
          v25 = 5;
          goto LABEL_43;
        }
        if ( (unsigned int)MiGetPfnSlabType(48 * DriverPage - 0x220000000000LL) != 9 )
        {
          v25 = 0;
LABEL_43:
          if ( MiCheckSlabPage(v24, v25, 4) )
          {
            goto LABEL_46;
          }
        }
        if ( v10 != v9 )
        {
          MiReleaseFreshPageAtDpc(v24);
          v10 = v9;
          v31 = v9;
LABEL_38:
          MiUnlockPageTableInternal((__int64)&unk_140E371C0, v12);
          LOBYTE(v23) = v36;
          MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v23);
          DriverPage = MiAllocateDriverPage(v32, v22 & 0x1F, 0);
          MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
          MiLockPageTableInternal((__int64)&unk_140E371C0, v12, 0);
          if ( DriverPage == -1 )
          {
            v4 = -1073741801;
            goto LABEL_25;
          }
          goto LABEL_20;
        }
LABEL_46:
        v31 = v10;
        MiCopyOnWrite((__int64)((_QWORD)v9 << 25) >> 16, v9, DriverPage, v30, 0LL);
        v26 = 6 * DriverPage;
        DriverPage = -1LL;
        if ( (MiFlags & 0x20000) != 0 && ((*(_QWORD *)(8 * v26 - 0x220000000000LL + 40) >> 60) & 7) == 3 )
        {
          MiMakeDriverPageStayResident(a1, (__int64)&unk_140E371C0, (__int64)((_QWORD)v9 << 25) >> 16);
        }
        v14 = v36;
        ++v9;
        v5 = a3;
        v15 = v27;
      }
      else
      {
LABEL_14:
        v5 = a3;
        ++v9;
      }
    }
    else
    {
      if ( (v17 & 0x400) == 0 )
      {
        goto LABEL_14;
      }
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v12);
      LOBYTE(v18) = v14;
      MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v18);
      v19 = MmAccessFault(0LL, (__int64)((_QWORD)v9 << 25) >> 16, 0, 0LL);
      v20 = v19;
      if ( v19 < 0 && (v9 == a2 || !v28) )
      {
        KeBugCheckEx(0x1Au, 0x101BuLL, (__int64)((_QWORD)v9 << 25) >> 16, v17, v19);
      }
      MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
      if ( v20 < 0 )
      {
        v12 = 0LL;
        ++v9;
      }
      else
      {
        MiLockPageTableInternal((__int64)&unk_140E371C0, v12, 0);
      }
      v10 = v31;
LABEL_20:
      v14 = v36;
      v5 = a3;
      v15 = v27;
    }
  }
  if ( v12 )
  {
    MiUnlockPageTableInternal((__int64)&unk_140E371C0, v12);
  }
  LOBYTE(v13) = v14;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v13);
  if ( DriverPage != -1 )
  {
    MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
  }
  return v4;
}
