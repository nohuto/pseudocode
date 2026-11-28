/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180261CA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026289C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x180262E14 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPVOID *a3, unsigned int *a4)
{
  __int64 v4; // rbp
  unsigned int *v5; // rdi
  int v7; // eax
  int IDList; // esi
  int *v10; // rax
  int v11; // r12d
  int v12; // edx
  int *v13; // rcx
  int v14; // r15d
  int v15; // r12d
  PVOID ItemPtr; // rdi
  const ITEMIDLIST *v17; // rax
  __int64 v18; // rbx
  int v21; // [rsp+24h] [rbp-54h]
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = a4;
  v7 = a2;
  IDList = 1;
  if ( (*((_BYTE *)this + 84) & 0x20) == 0 )
    goto LABEL_5;
  v10 = (int *)*((_QWORD *)this + 19);
  if ( !v10 )
  {
    v7 = a2;
LABEL_5:
    v11 = 0;
    goto LABEL_6;
  }
  v11 = *v10;
  v7 = a2;
LABEL_6:
  v21 = v11;
  do
  {
    if ( v7 == (_DWORD)v4 )
      break;
    v12 = *((_DWORD *)this + 40);
    if ( v12 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory((CCategoryEnum *)((char *)this - 8), v12) )
    {
      IDList = CCategoryEnum::_CreateIDList(
                 (CCategoryEnum *)((char *)this - 8),
                 *((_DWORD *)this + 40),
                 0LL,
                 (struct _ITEMIDLIST_ABSOLUTE **)&a3[v4]);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*((_DWORD *)this + 40);
    v7 = a2;
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_30;
  if ( v7 != (_DWORD)v4 )
  {
    v13 = (int *)*((_QWORD *)this + 26);
    v14 = *((_DWORD *)this + 40) - v11;
    if ( v13 )
      v15 = *v13;
    else
      v15 = 0;
    do
    {
      if ( v7 == (_DWORD)v4 || v14 >= v15 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 26), v14);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 5) + 32LL))(
                 *((_QWORD *)this + 5),
                 ItemPtr,
                 &v23);
      if ( IDList >= 0 )
      {
        v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
        IDList = SHILCombine(*((const ITEMIDLIST **)this + 15), v17, (struct _ITEMIDLIST_ABSOLUTE **)&a3[v4]);
        if ( IDList >= 0 )
          v4 = (unsigned int)(v4 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v7 = a2;
      ++v14;
    }
    while ( IDList >= 0 );
    v5 = a4;
    *((_DWORD *)this + 40) = v14 + v21;
    v7 = a2;
  }
  if ( IDList < 0 )
  {
LABEL_30:
    if ( (_DWORD)v4 )
    {
      v18 = (unsigned int)v4;
      do
      {
        CoTaskMemFree(*a3++);
        --v18;
      }
      while ( v18 );
    }
    LODWORD(v4) = 0;
  }
  else if ( v7 != (_DWORD)v4 )
  {
    IDList = 1;
  }
  if ( v5 )
    *v5 = v4;
  return (unsigned int)IDList;
}
