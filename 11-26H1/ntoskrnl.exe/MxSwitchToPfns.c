/*
 * XREFs of MxSwitchToPfns
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     HvlChangeIsolatedMemoryVisibility
 *     MiCreatePfnTemplate
 *     MiIssueFlushTbEntire
 *     MiSetPfnContainingFrame
 *     MxCreateDescriptorPfns
 *     MxInsertFreeZeroPages
 *     MxInsertPagesInFreeList
 */

void __fastcall MxSwitchToPfns(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // eax
  unsigned __int64 v5; // rax
  int v6; // ecx
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rax
  __m128i v12[3]; // [rsp+30h] [rbp-29h] BYREF
  __m128i v13[5]; // [rsp+60h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+C0h] [rbp+67h] BYREF

  memset(v13, 0, 48);
  memset(v12, 0, sizeof(v12));
  MiCreatePfnTemplate((__int64)v13, 64, 0);
  MiCreatePfnTemplate((__int64)v12, 8388736, 0);
  if ( !qword_140E3D780 && !MEMORY[0xFFFFDE0000000020] )
  {
    MiSetPfnContainingFrame(0xFFFFDE0000000000uLL, 0LL);
    MEMORY[0xFFFFDE0000000008] = 0xFFFFF68000000000uLL;
    MEMORY[0xFFFFDE0000000018] = MEMORY[0xFFFFDE0000000018] & 0xC000000000000000uLL | 1;
    MEMORY[0xFFFFDE0000000020] = MEMORY[0xFFFFDE0000000020] & 0xFFF8FFFF | 0x50000;
    MEMORY[0xFFFFDE0000000020] = MEMORY[0xFFFFDE0000000020] & 0xFF3FFFFF | 0x400000;
    MEMORY[0xFFFFDE0000000028] |= 0x40000000000000uLL;
  }
  v2 = *(_QWORD *)(a1 + 360);
  if ( (v2 & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 360);
    while ( 1 )
    {
LABEL_27:
      if ( !v3 )
      {
        goto LABEL_28;
      }
      v4 = *(_DWORD *)(v3 + 24);
      if ( v4 != 2 && v4 != 24 )
      {
        if ( v4 == 29 )
        {
          if ( (MiFlags & 0x4000) == 0 )
          {
            goto LABEL_17;
          }
        }
        else if ( v4 == 42 )
        {
          v7 = *(_QWORD *)(v3 + 40);
          v8 = *(_QWORD *)(v3 + 32);
          BugCheckParameter4 = 0LL;
          if ( (int)HvlChangeIsolatedMemoryVisibility(v8, v7, 0, &BugCheckParameter4) < 0 )
          {
            KeBugCheckEx(0x1Au, 0x3030318uLL, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 40), BugCheckParameter4);
          }
LABEL_17:
          MxInsertPagesInFreeList(v3);
          *(_DWORD *)(v3 + 24) = 2;
          goto LABEL_21;
        }
        v5 = *(unsigned int *)(v3 + 24);
        if ( (unsigned int)v5 <= 0x18 && (v6 = 16777524, _bittest(&v6, v5)) )
        {
          MxInsertPagesInFreeList(v3);
        }
        else if ( (unsigned int)v5 > 0x2C || (v9 = 0x15C5C0C00048LL, !_bittest64(&v9, v5)) )
        {
          MxCreateDescriptorPfns(v3, v13, v12);
        }
      }
LABEL_21:
      v10 = *(_QWORD **)(v3 + 8);
      if ( v10 )
      {
        v3 = *(_QWORD *)(v3 + 8);
        if ( *v10 )
        {
          do
          {
            v3 = *(_QWORD *)v3;
          }
          while ( *(_QWORD *)v3 );
        }
      }
      else
      {
        do
        {
          v11 = v3;
          v3 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v3 && *(_QWORD *)v3 != v11 );
      }
    }
  }
  if ( v2 != 1 )
  {
    v3 = v2 ^ ((a1 + 352) | 1);
    goto LABEL_27;
  }
LABEL_28:
  MxInsertFreeZeroPages(a1);
  MiIssueFlushTbEntire(2, -1);
  MiFlags |= 0x40000000uLL;
}
