/*
 * XREFs of MxMapVa
 * Callers:
 *     MxMapPfnRange
 * Callees:
 *     MiFillPhysicalPages
 *     MiFillPteHierarchy
 *     MiGetLargePteAddress
 *     MiGetLeafVa
 *     MiMakeValidPte
 *     MxGetPage
 *     MxMapLargeVa
 *     MxMarkPfnChannelHot
 */

__int64 __fastcall MxMapVa(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v3; // rcx
  int v4; // r15d
  int v5; // r11d
  int v6; // edi
  int v7; // ebp
  unsigned __int64 *v8; // r14
  unsigned __int64 LargePteAddress; // rax
  _QWORD *v10; // r10
  __int64 i; // rcx
  ULONG_PTR Page; // rax
  __int64 v13; // rsi
  ULONG_PTR v14; // rax
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 *v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  _OWORD v21[5]; // [rsp+20h] [rbp-58h] BYREF

  v1 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)a1;
  v4 = v1 != 0 ? 8 : 0;
  memset(v21, 0, 32);
  MiFillPteHierarchy(v3, (unsigned __int64 *)v21);
  v6 = 3;
  v7 = v5 != 0 ? 9 : 1;
  while ( 1 )
  {
    v8 = (unsigned __int64 *)*((_QWORD *)v21 + v6);
    if ( (*v8 & 1) == 0 )
    {
      break;
    }
    if ( (*v8 & 0x80u) != 0LL )
    {
      LargePteAddress = MiGetLargePteAddress(*(_QWORD *)a1, 1u);
      *(_QWORD *)a1 = MiGetLeafVa(LargePteAddress) + 0x200000;
      return 1LL;
    }
LABEL_16:
    if ( !v6 )
    {
      *(_QWORD *)a1 += 4096LL;
      return 1LL;
    }
    --v6;
  }
  if ( v6 == 1 )
  {
    v10 = (_QWORD *)MiGetLargePteAddress(*(_QWORD *)a1, 1u);
    for ( i = 1LL; i; --i )
    {
      if ( *v10 )
      {
        goto LABEL_11;
      }
      ++v10;
    }
    Page = MxGetPage(*(_DWORD *)(a1 + 8), v7);
    v13 = Page;
    if ( Page != -1LL )
    {
      MxMarkPfnChannelHot(Page);
      if ( *(_DWORD *)(a1 + 16) )
      {
        v17 = (__int64 *)qword_141020C88;
        v18 = *(_QWORD *)a1 + 0x220000000000LL;
        v19 = v18 >> 21;
        if ( !qword_141020C88 )
        {
          v17 = qword_141020C90;
          qword_141020C80 = 0x80000LL;
          qword_141020C88 = (__int64)qword_141020C90;
        }
        if ( v19 < qword_141020C80 )
        {
          *((_BYTE *)v17 + (v18 >> 24)) |= 1 << (v19 & 7);
        }
      }
      MxMapLargeVa(a1, v13);
      return 1LL;
    }
  }
LABEL_11:
  v14 = MxGetPage(*(_DWORD *)(a1 + 8), v4);
  v15 = v14;
  if ( v14 != -1LL )
  {
    MxMarkPfnChannelHot(v14);
    if ( v6 || *(_DWORD *)(a1 + 12) )
    {
      MiFillPhysicalPages(0LL, v15, v16, 0LL);
    }
    *v8 = MiMakeValidPte((unsigned __int64)v8, v15, v6 != 0 ? -1744830460 : -1342177276);
    _InterlockedAdd64(&qword_140E36A70, 1uLL);
    goto LABEL_16;
  }
  return 0LL;
}
