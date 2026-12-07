/*
 * XREFs of ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 * Callers:
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 *     AppendFolderFiltersToIDList
 *     SHReplaceFilterInIDList
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHGetFiltersFromIDList(const ITEMIDLIST *a1, struct IFilterCondition ***a2, unsigned int *a3)
{
  HRESULT v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rcx
  unsigned __int16 *v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int16 *v10; // r9
  const struct _HIDDENITEMID *v11; // r8
  unsigned __int16 *v12; // rcx
  __int64 v14; // rdx
  IStream *v15; // rax
  IStream *v16; // rsi
  struct IFilterCondition **v17; // rdi
  void *v18; // rcx
  HRESULT v19; // eax
  unsigned int v20; // ebp
  unsigned int v21; // eax
  int v22; // eax
  unsigned __int64 v23; // [rsp+20h] [rbp-58h] BYREF
  void *v24; // [rsp+28h] [rbp-50h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-48h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v9 = (unsigned __int64)v8 + *v8;
      if ( HiddenID )
      {
        while ( *((_DWORD *)HiddenID + 1) != -1091633136 )
        {
          v10 = (unsigned __int16 *)((char *)HiddenID + 8);
          v11 = 0LL;
          if ( (unsigned __int64)HiddenID + 8 <= v9 )
          {
            v12 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
            if ( v12 == (unsigned __int16 *)v9 )
            {
              return (unsigned int)v5;
            }
            if ( (unsigned __int64)v12 <= v9 )
            {
              if ( (unsigned __int64)(v12 + 4) > v9
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v9
                || v12 < v10 )
              {
                return (unsigned int)v5;
              }
              v11 = (const struct _HIDDENITEMID *)v12;
            }
          }
          HiddenID = v11;
          if ( !v11 )
          {
            return (unsigned int)v5;
          }
        }
        if ( !*((_WORD *)HiddenID + 1) )
        {
          v14 = *(unsigned __int16 *)HiddenID;
          if ( v14 != 8 )
          {
            v5 = -2147024882;
            v15 = SHCreateMemStream((const BYTE *)HiddenID + 8, (int)v14 - 8);
            v16 = v15;
            if ( v15 )
            {
              IStream_Reset(v15);
              pv = 0;
              v5 = IStream_Read(v16, &pv, 4u);
              if ( v5 >= 0 )
              {
                v5 = 1;
                if ( pv )
                {
                  v24 = 0LL;
                  v23 = 0LL;
                  v17 = 0LL;
                  v5 = ULongLongMult(pv, 8uLL, &v23);
                  if ( v5 >= 0 )
                  {
                    v19 = CTCoAllocPolicy::Alloc(v18, 1, v23, &v24);
                    v17 = (struct IFilterCondition **)v24;
                    v5 = v19;
                  }
                  if ( v5 >= 0 )
                  {
                    v20 = 0;
                    while ( 1 )
                    {
                      v21 = pv;
                      if ( v20 >= pv )
                      {
                        break;
                      }
                      v22 = SHLoadFilterFromStream(
                              v16,
                              &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                              (void **)&v17[v20++]);
                      v5 = v22;
                      if ( v22 < 0 )
                      {
                        FreeFilterArray(v17, pv);
                        goto LABEL_19;
                      }
                    }
                    *a2 = v17;
                    *a3 = v21;
                  }
                }
              }
LABEL_19:
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
