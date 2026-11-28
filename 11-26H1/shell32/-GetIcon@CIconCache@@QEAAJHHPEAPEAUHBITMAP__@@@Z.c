/*
 * XREFs of ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180074CDC
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180074AF0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     GetGlobalAssocCounter @ 0x1800752D0 (GetGlobalAssocCounter.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180075430 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18010E254 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::GetIcon(CIconCache *this, int a2, unsigned int a3, HBITMAP *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
  const ITEMIDLIST **ItemPtr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 **v14; // rbx
  __int128 v15; // xmm0
  const ITEMIDLIST *v16; // r14
  int v17; // ecx
  const ITEMIDLIST *v18; // r8
  struct _HashTable **v19; // rdi
  struct _ITEMIDLIST_RELATIVE *v20; // rsi
  _RTL_CRITICAL_SECTION *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // r8d
  unsigned __int64 v25; // rbx
  unsigned int i; // edx
  __int64 v27; // rax
  __int64 j; // rdx
  __int64 v29; // rcx
  __int64 k; // rdx
  __int64 v31; // rcx
  __int64 m; // rdx
  __int64 v33; // rcx
  _RTL_CRITICAL_SECTION *v34; // rax
  LPVOID v35; // rcx
  int v36; // r14d
  __int64 v37; // rcx
  _RTL_CRITICAL_SECTION *v38; // rax
  int v40; // eax
  __int64 v41; // r11
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 n; // rdx
  __int64 v47; // rcx
  struct _ITEMIDLIST_RELATIVE *v48[2]; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v50[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v51; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  ThreadIconCache = -2147467259;
  *(_OWORD *)v48 = 0LL;
  *(_OWORD *)pv = 0LL;
  ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v9, a2);
  v14 = (const unsigned __int16 **)ItemPtr;
  if ( !ItemPtr )
    goto LABEL_33;
  ThreadIconCache = 0;
  v15 = *((_OWORD *)ItemPtr + 1);
  v16 = *ItemPtr;
  v17 = *(_OWORD *)ItemPtr & 3;
  *(_OWORD *)v48 = *(_OWORD *)ItemPtr;
  *(_OWORD *)pv = v15;
  v13 = (unsigned int)(v17 - 1);
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v13 != 1 )
    {
LABEL_34:
      v20 = v48[1];
      goto LABEL_5;
    }
    ThreadIconCache = SHILClone(ItemPtr[1], &v48[1]);
LABEL_33:
    LOBYTE(v16) = v48[0];
    goto LABEL_34;
  }
  v18 = ItemPtr[3];
  v19 = (struct _HashTable **)*((_QWORD *)this + 7);
  if ( v18 )
  {
    v40 = _AllocString<CTCoAllocPolicy>(v13, v12, v18, &pv[1]);
    if ( v40 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D8,
        (int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v40);
    LOBYTE(v16) = v48[0];
  }
  v20 = (struct _ITEMIDLIST_RELATIVE *)LowercaseHashItem(AddHashItem, v19, v14[1]);
  v48[1] = v20;
  ThreadIconCache = v20 == 0LL ? 0x8007000E : 0;
LABEL_5:
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v21);
  if ( ThreadIconCache < 0 )
    goto LABEL_21;
  v22 = (unsigned __int8)v16 & 3;
  if ( ((unsigned __int8)v16 & 3) != 1 && ((unsigned __int8)v16 & 3) != 2 )
  {
    ThreadIconCache = -2147467259;
    goto LABEL_21;
  }
  v22 = (unsigned int)(v22 - 1);
  if ( !(_DWORD)v22 )
  {
    if ( v20 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( *((_WORD *)v20 + v23) );
      v24 = 2 * v23;
      v25 = 0x95E729BA2C37FD21uLL;
      for ( i = 0; i < v24; v25 ^= (v25 >> 2) + 2080 * v25 + *((unsigned __int8 *)v20 + v27) )
        v27 = i++;
      for ( j = 0LL; j != 4; ++j )
      {
        v29 = *((unsigned __int8 *)pv + j);
        v25 ^= (v25 >> 2) + 2080 * v25 + v29;
      }
      for ( k = 0LL; k != 2; ++k )
      {
        v31 = *((unsigned __int8 *)v48 + k);
        v25 ^= (v25 >> 2) + 2080 * v25 + v31;
      }
      LODWORD(v51) = GetGlobalAssocCounter();
      for ( m = 0LL; m != 4; ++m )
      {
        v33 = *((unsigned __int8 *)&v51 + m);
        v25 ^= (v25 >> 2) + 2080 * v25 + v33;
      }
      goto LABEL_19;
    }
LABEL_46:
    ThreadIconCache = -2147024809;
    goto LABEL_21;
  }
  if ( (_DWORD)v22 != 1 || !v20 )
    goto LABEL_46;
  v25 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)v20, LOWORD(pv[0]));
  v42 = v41;
  do
  {
    v43 = *((unsigned __int8 *)pv + v42++);
    v25 ^= (v25 >> 2) + 2080 * v25 + v43;
  }
  while ( v42 != 2 );
  v44 = v41;
  do
  {
    v45 = *((unsigned __int8 *)pv + v44++ + 2);
    v25 ^= (v25 >> 2) + 2080 * v25 + v45;
  }
  while ( v44 != 2 );
  LODWORD(v51) = GetGlobalAssocCounter();
  for ( n = 0LL; n != 4; ++n )
  {
    v47 = *((unsigned __int8 *)&v51 + n);
    v25 ^= (v25 >> 2) + 2080 * v25 + v47;
  }
LABEL_19:
  v51 = 0LL;
  ThreadIconCache = GetThreadIconCache(&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v51);
  if ( ThreadIconCache >= 0 )
  {
    v50[0] = v25;
    v50[1] = 0LL;
    ThreadIconCache = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, HBITMAP *))(*(_QWORD *)v51 + 32LL))(
                        v51,
                        v50,
                        a3,
                        a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
LABEL_21:
  v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v22);
  EnterCriticalSection(v34);
  v36 = ((unsigned __int8)v16 & 3) - 1;
  if ( v36 )
  {
    if ( v36 == 1 )
      ILFree((LPITEMIDLIST)v20);
  }
  else
  {
    v37 = *((_QWORD *)this + 7);
    if ( v37 && v20 )
      DeleteHashItem(v37, v20);
    v35 = pv[1];
    if ( pv[1] )
      CoTaskMemFree(pv[1]);
  }
  v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v35);
  LeaveCriticalSection(v38);
  return (unsigned int)ThreadIconCache;
}
