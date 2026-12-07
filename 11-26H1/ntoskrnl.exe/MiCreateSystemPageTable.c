/*
 * XREFs of MiCreateSystemPageTable
 * Callers:
 *     <none>
 * Callees:
 *     MiArePageContentsZero
 *     MiFillPteHierarchy
 *     MiFlushTbList
 *     MiGetPageTablePages
 *     MiInitializeSystemPageTable
 *     MiIsPageAGapPage
 *     MiLockNestedPageTable
 *     MiMakeLargePageTable
 *     MiMakeSystemLeavesNonZero
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiCreateSystemPageTable(__int64 a1, unsigned __int64 *a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rbx
  int v9; // ecx
  unsigned __int64 v10; // rax
  __int16 v11; // dx
  __int16 v12; // r8
  int PageTablePages; // eax
  __int64 v14; // r13
  _QWORD *v15; // rbx
  __int64 v16; // r12
  __int64 *v17; // r12
  __int64 v18; // rcx
  __int128 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h]
  _OWORD v21[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+40h]
  unsigned __int64 v23; // [rsp+B8h] [rbp+58h]

  v3 = *(_QWORD *)(a1 + 184);
  v4 = a3;
  v20 = 0LL;
  v5 = (unsigned __int64)a2;
  v19 = 0LL;
  memset(v21, 0, sizeof(v21));
  if ( _bittest((const signed __int32 *)(v3 + 128), 0xEu) )
  {
    MiFillPteHierarchy((unsigned __int64)a2, (unsigned __int64 *)v21);
    v5 = *((_QWORD *)v21 + v4);
    LOBYTE(v23) = 0;
  }
  else
  {
    v7 = *a2;
    v23 = *a2;
    if ( (*a2 & 1) != 0 )
    {
      if ( (v7 & 0x80u) != 0LL )
      {
        return 0LL;
      }
      if ( !(unsigned int)MiIsPageAGapPage((PVOID)((v7 >> 12) & 0xFFFFFFFFFFLL), a3)
        && ((v7 & 0x800) != 0 || (v7 & 0x42) != 0) )
      {
        if ( (_DWORD)v4 == ((*(_DWORD *)(a1 + 4) >> 6) & 7) )
        {
LABEL_7:
          if ( (int)v4 > 1 )
          {
            MiMakeSystemLeavesNonZero(a1, v5, v4);
          }
        }
        return 0LL;
      }
    }
  }
  v9 = *(_DWORD *)(v3 + 128);
  if ( (v9 & 0x80u) != 0 )
  {
    if ( (unsigned int)MiMakeLargePageTable(a1, v5, v4) )
    {
      return 0LL;
    }
    v9 = *(_DWORD *)(v3 + 128);
  }
  v10 = 1LL;
  v22 = 1LL;
  if ( (_DWORD)v4 )
  {
    if ( (v9 & 0x4000) == 0 )
    {
      v11 = 2;
      v12 = 8194;
      goto LABEL_15;
    }
    v10 = (int)v4 + 1;
    v22 = v10;
  }
  v11 = 3;
  v12 = 8195;
LABEL_15:
  if ( (v9 & 0x2000) == 0 )
  {
    v12 = v11;
  }
  PageTablePages = MiGetPageTablePages(v3, v10, v12, (__int64 *)&v19);
  if ( PageTablePages < 0 )
  {
    if ( PageTablePages == -1073741801
      && (*(_DWORD *)a1 & 2) != 0
      && *(_BYTE *)(a1 + 9) < 2u
      && KeGetCurrentThread()->Priority < 16
      && (*(_DWORD *)(v3 + 128) & 0x400) == 0 )
    {
      return 3LL;
    }
    else
    {
      *(_DWORD *)(v3 + 144) = PageTablePages;
      return 5LL;
    }
  }
  else
  {
    v14 = v20;
    v15 = (_QWORD *)v19;
    while ( 1 )
    {
      v16 = (__int64)v15;
      if ( v15 )
      {
        v15 = (_QWORD *)*v15;
        v20 = --v14;
      }
      if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
      {
        MiArePageContentsZero((v16 + 0x220000000000LL) / 48, 1LL);
      }
      MiInitializeSystemPageTable(a1, v4, v5, v16);
      v17 = *(__int64 **)(v3 + 176);
      if ( v17 && v17[4] && (int)v4 >= 1 )
      {
        MiLockNestedPageTable(*v17, v5);
        MiUnlockPageTableInternal(*v17, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v17[4] = v5;
      }
      if ( !v20 )
      {
        break;
      }
      LODWORD(v4) = v4 - 1;
      v5 = *((_QWORD *)v21 + (int)v4);
    }
    *(_QWORD *)(v3 + 112) += v22;
    if ( (*(_DWORD *)(v3 + 128) & 0x4000) != 0 )
    {
      return 0LL;
    }
    if ( (int)v4 <= ((*(_DWORD *)(a1 + 4) >> 6) & 7) )
    {
      goto LABEL_7;
    }
    if ( (v23 & 1) != 0 )
    {
      v18 = *(_QWORD *)(v3 + 136);
      if ( v18 )
      {
        MiFlushTbList(v18);
        MiReleaseProcessorFlushList();
        *(_QWORD *)(v3 + 136) = 0LL;
      }
    }
    return 2LL;
  }
}
