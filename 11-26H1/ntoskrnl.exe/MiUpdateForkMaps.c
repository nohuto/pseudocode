/*
 * XREFs of MiUpdateForkMaps
 * Callers:
 *     MiCloneVad
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBuildForkPageTable
 *     MiDoneWithThisPageGetAnother
 *     MiFillPteHierarchy
 *     MiGetPteAddress
 *     MiGetUltraMapping
 *     MiMakeValidPte
 *     MiMapSinglePage
 */

unsigned __int64 __fastcall MiUpdateForkMaps(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r15
  int v8; // ebp
  _KPROCESS *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 UltraMapping; // rax
  __int64 v14; // r15
  _QWORD *v15; // rdi
  __int64 *v16; // r15
  unsigned __int64 v17; // rbx
  __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rdi
  __int64 PteAddress; // rax
  int v22; // edx
  int v23; // r9d
  int v24; // r8d
  unsigned __int64 v25[11]; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  memset(v25, 0, 32);
  v5 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v5) )
  {
    do
    {
      PteAddress = MiGetPteAddress(v3);
      v3 = PteAddress;
    }
    while ( v23 + v24 );
    v3 = PteAddress + 8;
    do
    {
      v3 = (__int64)(v3 << 25) >> 16;
      v22 += v23;
    }
    while ( v22 );
  }
  else
  {
    if ( (*(_QWORD *)(a1 + 48) & 0xFFFFFFFFFFFFF000uLL) == (v3 & 0xFFFFFFFFFFFFF000uLL) )
    {
      v6 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v8 = 4;
      MiFillPteHierarchy(v5, v25);
      v9 = *(_KPROCESS **)a1;
      *(_QWORD *)(a1 + 48) = v3;
      v10 = v9->DirectoryTableBase >> 12;
      v11 = v10;
      do
      {
        --v8;
        if ( *(_BYTE *)(a1 + 192) )
        {
          v12 = *(_QWORD *)(a1 + 32);
          if ( v12 )
          {
            *(_QWORD *)MiGetPteAddress(v12) = 0LL;
          }
          UltraMapping = MiGetUltraMapping(a1 + 168, 3LL, 1LL, 0);
          *(_QWORD *)(a1 + 32) = UltraMapping;
          v14 = UltraMapping;
          v15 = (_QWORD *)MiGetPteAddress(UltraMapping);
          *v15 = MiMakeValidPte((unsigned __int64)v15, v10, -1610612732);
        }
        else
        {
          v14 = MiMapSinglePage(*(_QWORD *)(a1 + 56), v10, 1073741856, 0);
        }
        v16 = (__int64 *)(v14 + 8LL * ((LODWORD(v25[v8]) >> 3) & 0x1FF));
        v17 = *v16;
        if ( *v16 )
        {
          if ( (v17 & 1) == 0 && qword_140E2DB00 )
          {
            if ( (v17 & 0x10) != 0 )
            {
              v17 &= ~0x10uLL;
            }
            else
            {
              v17 &= qword_140E2DB08;
            }
          }
          v10 = (v17 >> 12) & 0xFFFFFFFFFFLL;
        }
        else
        {
          v18 = (unsigned int)(3 - v8);
          MiDoneWithThisPageGetAnother((__int64 *)(a1 + 8 + 8 * v18), a3, *(_KPROCESS **)a1);
          v10 = *(_QWORD *)(a1 + 8 * v18 + 8);
          MiBuildForkPageTable(*(_QWORD *)a1, v10, v25[v8], v16, v11, v8);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)a1 + 648LL));
        }
        v11 = v10;
      }
      while ( v8 != 1 );
      if ( *(_BYTE *)(a1 + 192) )
      {
        v19 = *(_QWORD *)(a1 + 32);
        if ( v19 )
        {
          *(_QWORD *)MiGetPteAddress(v19) = 0LL;
        }
        v6 = MiGetUltraMapping(a1 + 168, 3LL, 1LL, 0);
        v20 = (_QWORD *)MiGetPteAddress(v6);
        *v20 = MiMakeValidPte((unsigned __int64)v20, v10, -1610612732);
      }
      else
      {
        v6 = MiMapSinglePage(*(_QWORD *)(a1 + 56), v10, 1073741856, 0);
      }
      *(_QWORD *)(a1 + 32) = v6;
      v3 = a2;
      *(_QWORD *)(a1 + 64) = 48 * v10 - 0x220000000000LL;
    }
    *(_QWORD *)(a1 + 40) = v6 + 8LL * (((unsigned int)v3 >> 3) & 0x1FF);
  }
  return v3;
}
