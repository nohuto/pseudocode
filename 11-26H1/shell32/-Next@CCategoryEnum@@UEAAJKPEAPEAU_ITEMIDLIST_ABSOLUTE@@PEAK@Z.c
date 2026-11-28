/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18032E810
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032F580 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x18032F948 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, struct _ITEMIDLIST_ABSOLUTE **a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int *v5; // r13
  struct _ITEMIDLIST_ABSOLUTE **v6; // r12
  int IDList; // edi
  int *v10; // rbp
  int v11; // ebp
  int v12; // edx
  int *v13; // rax
  int v14; // r14d
  int v15; // r12d
  struct _DSA *v16; // rcx
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v18; // rax
  int v19; // eax
  __int64 i; // rsi
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = a4;
  v6 = a3;
  IDList = 1;
  if ( (*((_BYTE *)this + 84) & 0x20) != 0 && (v10 = (int *)*((_QWORD *)this + 19)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    if ( a2 == (_DWORD)v4 )
      break;
    v12 = *((_DWORD *)this + 40);
    if ( v12 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory((CCategoryEnum *)((char *)this - 8), v12) )
    {
      IDList = CCategoryEnum::_CreateIDList((CCategoryEnum *)((char *)this - 8), *((_DWORD *)this + 40), 0LL, &v6[v4]);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*((_DWORD *)this + 40);
  }
  while ( IDList >= 0 );
  if ( IDList >= 0 )
  {
    if ( a2 == (_DWORD)v4 )
      goto LABEL_30;
    v13 = (int *)*((_QWORD *)this + 26);
    v14 = *((_DWORD *)this + 40) - v11;
    if ( v13 )
      v15 = *v13;
    else
      v15 = 0;
    do
    {
      if ( a2 == (_DWORD)v4 || v14 >= v15 )
        break;
      v16 = (struct _DSA *)*((_QWORD *)this + 26);
      v24 = 0LL;
      ItemPtr = DSA_GetItemPtr(v16, v14);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 5) + 32LL))(
                 *((_QWORD *)this + 5),
                 ItemPtr,
                 &v24);
      if ( IDList >= 0 )
      {
        v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
        IDList = SHILCombine(*((const ITEMIDLIST **)this + 15), v18, &a3[(unsigned int)v4]);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        v19 = v4 + 1;
        if ( IDList < 0 )
          v19 = v4;
        LODWORD(v4) = v19;
      }
      ++v14;
    }
    while ( IDList >= 0 );
    v5 = a4;
    *((_DWORD *)this + 40) = v14 + v11;
    if ( IDList >= 0 )
    {
      if ( a2 != (_DWORD)v4 )
        IDList = 1;
      goto LABEL_30;
    }
    v6 = a3;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v4; i = (unsigned int)(i + 1) )
    ILFree((LPITEMIDLIST)v6[i]);
  LODWORD(v4) = 0;
LABEL_30:
  if ( v5 )
    *v5 = v4;
  return (unsigned int)IDList;
}
