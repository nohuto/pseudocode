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
  unsigned int v6; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  int v10; // ebp
  _KPROCESS *v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // r12
  unsigned __int64 v14; // rcx
  unsigned __int64 UltraMapping; // rax
  unsigned __int64 v16; // r15
  _QWORD *v17; // rdi
  __int64 *v18; // r15
  unsigned __int64 v19; // rbx
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 PteAddress; // rax
  int v26; // r8d
  unsigned __int64 v27[11]; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  memset(v27, 0, 32);
  v5 = (__int64)(a2 << 25) >> 16;
  v6 = MI_IS_PHYSICAL_ADDRESS(v5);
  v7 = v6;
  if ( v6 )
  {
    v23 = v6;
    v24 = 0xFFFFFFFFLL;
    do
    {
      PteAddress = MiGetPteAddress(v3, v7, v23, v24);
      v3 = PteAddress;
      v23 = (unsigned int)(v24 + v26);
    }
    while ( (_DWORD)v23 );
    v3 = PteAddress + 8;
    do
    {
      v3 = (__int64)(v3 << 25) >> 16;
      LODWORD(v7) = v24 + v7;
    }
    while ( (_DWORD)v7 );
  }
  else
  {
    if ( (*(_QWORD *)(a1 + 48) & 0xFFFFFFFFFFFFF000uLL) == (v3 & 0xFFFFFFFFFFFFF000uLL) )
    {
      v8 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v10 = 4;
      MiFillPteHierarchy(v5, v27);
      v11 = *(_KPROCESS **)a1;
      *(_QWORD *)(a1 + 48) = v3;
      v12 = v11->DirectoryTableBase >> 12;
      v13 = v12;
      do
      {
        --v10;
        if ( *(_BYTE *)(a1 + 192) )
        {
          v14 = *(_QWORD *)(a1 + 32);
          if ( v14 )
          {
            *(_QWORD *)MiGetPteAddress(v14) = 0LL;
          }
          UltraMapping = MiGetUltraMapping(a1 + 168, 3LL, 1LL, 0);
          *(_QWORD *)(a1 + 32) = UltraMapping;
          v16 = UltraMapping;
          v17 = (_QWORD *)MiGetPteAddress(UltraMapping);
          *v17 = MiMakeValidPte((unsigned __int64)v17, v12, -1610612732);
        }
        else
        {
          v16 = MiMapSinglePage(*(_QWORD *)(a1 + 56), v12, 1073741856, 0);
        }
        v18 = (__int64 *)(v16 + 8LL * ((LODWORD(v27[v10]) >> 3) & 0x1FF));
        v19 = *v18;
        if ( *v18 )
        {
          if ( (v19 & 1) == 0 && qword_140E2DB00 )
          {
            if ( (v19 & 0x10) != 0 )
            {
              v19 &= ~0x10uLL;
            }
            else
            {
              v19 &= qword_140E2DB08;
            }
          }
          v12 = (v19 >> 12) & 0xFFFFFFFFFFLL;
        }
        else
        {
          v20 = (unsigned int)(3 - v10);
          MiDoneWithThisPageGetAnother((__int64 *)(a1 + 8 + 8 * v20), a3, *(_KPROCESS **)a1);
          v12 = *(_QWORD *)(a1 + 8 * v20 + 8);
          MiBuildForkPageTable(*(_QWORD *)a1, v12, v27[v10], v18, v13, v10);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)a1 + 648LL));
        }
        v13 = v12;
      }
      while ( v10 != 1 );
      if ( *(_BYTE *)(a1 + 192) )
      {
        v21 = *(_QWORD *)(a1 + 32);
        if ( v21 )
        {
          *(_QWORD *)MiGetPteAddress(v21) = 0LL;
        }
        v8 = MiGetUltraMapping(a1 + 168, 3LL, 1LL, 0);
        v22 = (_QWORD *)MiGetPteAddress(v8);
        *v22 = MiMakeValidPte((unsigned __int64)v22, v12, -1610612732);
      }
      else
      {
        v8 = MiMapSinglePage(*(_QWORD *)(a1 + 56), v12, 1073741856, 0);
      }
      *(_QWORD *)(a1 + 32) = v8;
      v3 = a2;
      *(_QWORD *)(a1 + 64) = 48 * v12 - 0x220000000000LL;
    }
    *(_QWORD *)(a1 + 40) = v8 + 8LL * (((unsigned int)v3 >> 3) & 0x1FF);
  }
  return v3;
}
