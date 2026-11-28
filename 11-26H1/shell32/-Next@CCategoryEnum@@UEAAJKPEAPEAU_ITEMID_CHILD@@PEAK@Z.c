/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18032EA00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032F580 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x18032F948 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int *v5; // r13
  struct _ITEMID_CHILD **v6; // r14
  int IDList; // edi
  int *v10; // rbp
  int v11; // ebp
  int v12; // edx
  int *v13; // rax
  int v14; // r14d
  int v15; // r12d
  PVOID ItemPtr; // rax
  __int64 v17; // rcx
  const ITEMIDLIST *v18; // rax
  int v19; // eax
  __int64 i; // rsi
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = a4;
  v6 = a3;
  IDList = 1;
  if ( (*((_BYTE *)this + 92) & 0x20) != 0 && (v10 = (int *)*((_QWORD *)this + 20)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    if ( a2 == (_DWORD)v4 )
      break;
    v12 = *((_DWORD *)this + 42);
    if ( v12 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory(this, v12) )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *((_DWORD *)this + 42), &v6[v4], 0LL);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*((_DWORD *)this + 42);
  }
  while ( IDList >= 0 );
  if ( IDList >= 0 )
  {
    if ( a2 == (_DWORD)v4 )
      goto LABEL_30;
    v13 = (int *)*((_QWORD *)this + 27);
    v14 = *((_DWORD *)this + 42) - v11;
    if ( v13 )
      v15 = *v13;
    else
      v15 = 0;
    do
    {
      if ( a2 == (_DWORD)v4 || v14 >= v15 )
        break;
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 27), v14);
      v17 = *((_QWORD *)this + 6);
      v24 = 0LL;
      IDList = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, ItemPtr, &v24);
      if ( IDList >= 0 )
      {
        v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
        IDList = SHILCloneFirst(v18, &a3[(unsigned int)v4]);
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
    *((_DWORD *)this + 42) = v14 + v11;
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
