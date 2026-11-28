/*
 * XREFs of SHGetFilterNameForIDList @ 0x1800A6194
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1800A5AFC (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005A60C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C5D0 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x180198FD0 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetFilterNameForIDList(const ITEMIDLIST *a1, _QWORD *a2)
{
  struct IFilterCondition **v3; // rdi
  unsigned int v4; // esi
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rcx
  unsigned __int16 *v7; // r10
  unsigned __int64 v8; // r8
  const struct _HIDDENITEMID *v9; // r9
  unsigned __int16 *v10; // rdx
  HRESULT v11; // ebx
  __int64 v13; // rdx
  IStream *v14; // rax
  IStream *v15; // r14
  struct IFilterCondition *v16; // rcx
  struct IFilterCondition **v17; // r15
  void *v18; // rcx
  HRESULT v19; // eax
  unsigned int v20; // ebp
  int v21; // eax
  unsigned int i; // ebp
  unsigned __int64 v23; // [rsp+20h] [rbp-58h] BYREF
  void *v24; // [rsp+28h] [rbp-50h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-48h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  if ( !a1 )
    goto LABEL_14;
  if ( !a1->mkid.cb )
    goto LABEL_14;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
  HiddenID = ILFindFirstHiddenID(ID);
  v8 = (unsigned __int64)v7 + *v7;
  if ( !HiddenID )
    goto LABEL_14;
  while ( *((_DWORD *)HiddenID + 1) != -1091633136 )
  {
    v9 = 0LL;
    if ( (unsigned __int64)HiddenID + 8 <= v8 )
    {
      v10 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
      if ( v10 == (unsigned __int16 *)v8 )
        goto LABEL_14;
      if ( (unsigned __int64)v10 <= v8 )
      {
        if ( (unsigned __int64)(v10 + 4) > v8
          || HIWORD(*((_DWORD *)v10 + 1)) != 0xBEEF
          || (unsigned __int64)v10 + *v10 > v8
          || v10 < (unsigned __int16 *)HiddenID + 4 )
        {
          goto LABEL_14;
        }
        v9 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
      }
    }
    HiddenID = v9;
    if ( !v9 )
      goto LABEL_14;
  }
  if ( *((_WORD *)HiddenID + 1) )
    goto LABEL_14;
  v13 = *(unsigned __int16 *)HiddenID;
  if ( v13 == 8 )
    goto LABEL_14;
  v14 = SHCreateMemStream((const BYTE *)HiddenID + 8, (int)v13 - 8);
  v15 = v14;
  if ( !v14 )
    return (unsigned int)-2147024882;
  IStream_Reset(v14);
  pv = 0;
  v11 = IStream_Read(v15, &pv, 4u);
  if ( v11 >= 0 )
  {
    if ( pv )
    {
      v24 = 0LL;
      v23 = 0LL;
      v17 = 0LL;
      v11 = ULongLongMult(pv, 8uLL, &v23);
      if ( v11 >= 0 )
      {
        v19 = CTCoAllocPolicy::Alloc(v18, 1, v23, &v24);
        v17 = (struct IFilterCondition **)v24;
        v11 = v19;
      }
      if ( v11 >= 0 )
      {
        v20 = 0;
        while ( v20 < pv )
        {
          v21 = SHLoadFilterFromStream(v15, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&v17[v20++]);
          v11 = v21;
          if ( v21 < 0 )
          {
            FreeFilterArray(v17, pv);
            goto LABEL_21;
          }
        }
        v4 = pv;
        v3 = v17;
      }
    }
    else
    {
      v11 = 1;
    }
  }
LABEL_21:
  ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
  if ( v11 >= 0 )
  {
    if ( v4 )
    {
      v16 = v3[v4 - 1];
      v11 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, _QWORD *))(*(_QWORD *)v16 + 64LL))(
              v16,
              0LL,
              a2);
LABEL_15:
      if ( v3 )
      {
        for ( i = 0; i < v4; ++i )
          SafeRelease<IUpdatableItemSet>((__int64 *)&v3[i]);
        CoTaskMemFree(v3);
      }
      return (unsigned int)v11;
    }
LABEL_14:
    v11 = -2147467259;
    goto LABEL_15;
  }
  return (unsigned int)v11;
}
