/*
 * XREFs of MiAllocateMdlPagesByLists
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     MiAllocateSlabPageForMdl
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiPageToNode
 *     MiReleaseFreshPage
 */

__int64 __fastcall MiAllocateMdlPagesByLists(
        volatile signed __int64 *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned __int64 v7; // r14
  int v11; // r15d
  unsigned int v12; // ebx
  unsigned int v13; // esi
  char v14; // cl
  unsigned int v15; // edx
  char v16; // r10
  unsigned int v17; // edi
  int v18; // r9d
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r13
  __int64 v21; // r8
  ULONG_PTR Page; // r15
  unsigned int v24; // eax
  __int64 v25; // r9
  char v26; // cl
  int v27; // [rsp+30h] [rbp-78h]
  unsigned __int64 v28; // [rsp+38h] [rbp-70h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  ULONG_PTR *v30; // [rsp+48h] [rbp-60h]
  __int128 v31; // [rsp+58h] [rbp-50h] BYREF
  int v34; // [rsp+C8h] [rbp+20h] BYREF

  v7 = 0LL;
  v34 = 0;
  v11 = 3;
  v31 = 0LL;
  MiInitializePageColorBase(0LL, 3, a7 + 1, (__int64)&v31);
  if ( *(_DWORD *)(a4 + 144) == 3 )
  {
    v12 = 27;
    v11 = 19;
    v13 = DWORD2(v31) & 0xFFF3FFFF | 0x40000;
  }
  else
  {
    v13 = DWORD2(v31) & 0xFFF3FFFF | ((*(_DWORD *)(a4 + 144) & 3) << 18);
    v12 = 11;
  }
  v14 = _InterlockedExchangeAdd((volatile signed __int32 *)v31, 1u);
  v15 = *(_DWORD *)(a4 + 148);
  v16 = a3;
  v29 = 0LL;
  v17 = v13 ^ (unsigned __int8)(v14 ^ v13);
  v18 = (v15 >> 2) & 1;
  v27 = v18;
  v19 = ((unsigned __int64)*(unsigned int *)(a2 + 40) >> 12) + 6;
  v20 = 0LL;
  v21 = (((v15 & 4) != 0) + 128) | (16 * (unsigned int)!(a3 & 1));
  a7 = (((v15 & 4) != 0) + 128) | (16 * !(a3 & 1));
  v30 = (ULONG_PTR *)(a2 + 8 * v19);
  v28 = 0LL;
  if ( (v15 & 2) != 0 )
  {
    v12 = v11;
  }
  while ( 1 )
  {
    if ( (v12 & 2) != 0 )
    {
      v12 &= ~2u;
      v34 = 0;
    }
    if ( (v12 & 8) != 0 )
    {
      Page = MiAllocateSlabPageForMdl((__int64)a1, v17, v16, v18, &v34);
      if ( Page != -1LL )
      {
        v12 = v12 & 0xFFFFFFFB | 4;
        goto LABEL_18;
      }
      v21 = a7;
    }
    v12 &= ~4u;
    Page = MiGetPage(a1, v17, v21);
    if ( Page == -1LL )
    {
      goto LABEL_9;
    }
LABEL_18:
    if ( Page > a5 )
    {
      break;
    }
    v24 = MiPageToNode(Page);
    if ( v24 == ((v17 >> 9) & 0x3F) || (v25 = v29, v26 = v12, v12 |= 2u, _bittest64(&v25, v24) || (v26 & 8) == 0) )
    {
      if ( (v12 & 4) != 0 )
      {
        ++v28;
      }
      else if ( (v12 & 8) == 0 )
      {
        ++v20;
      }
      ++v7;
      *v30 = Page;
      if ( v7 == a6 )
      {
        goto LABEL_9;
      }
      ++v30;
      v17 = v13 ^ (unsigned __int8)(v13 ^ _InterlockedExchangeAdd((volatile signed __int32 *)v31, 1u));
    }
    else
    {
      v29 |= 1LL << v24;
      v13 ^= ((unsigned __int16)v13 ^ (unsigned __int16)((_WORD)v24 << 9)) & 0x7E00;
      MiReleaseFreshPage(48 * Page - 0x220000000000LL);
    }
    v21 = a7;
    v16 = a3;
    v18 = v27;
  }
  MiReleaseFreshPage(48 * Page - 0x220000000000LL);
  LOBYTE(v12) = -2;
LABEL_9:
  if ( v7 )
  {
    _InterlockedAdd64(a1 + 2137, v7);
    if ( v28 )
    {
      _InterlockedAdd64(a1 + 2138, v28);
    }
    if ( v20 )
    {
      _InterlockedAdd64(a1 + 2139, v20);
    }
  }
  *(_DWORD *)(a2 + 40) += (_DWORD)v7 << 12;
  return v12 & 1;
}
