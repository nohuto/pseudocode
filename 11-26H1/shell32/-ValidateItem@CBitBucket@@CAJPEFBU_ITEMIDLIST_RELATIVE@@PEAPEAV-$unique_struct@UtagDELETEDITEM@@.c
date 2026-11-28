/*
 * XREFs of ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18005C158
 * Callers:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18005BCA0 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180145620 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180145810 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180149330 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18040DDDC (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040DE70 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005A60C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x18005C3B4 (-Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x180150E38 (-Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18015ECC8 (--1-$out_param_t@V-$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U-$default_delete@UHIDDENRECYCLEBINDATA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitBucket::ValidateItem(const ITEMIDLIST *a1, _QWORD *a2)
{
  int inited; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rcx
  unsigned __int16 *v7; // r10
  unsigned __int64 v8; // r8
  const struct _HIDDENITEMID *v9; // r9
  unsigned __int16 *v10; // rdx
  char *v11; // rdi
  char *v12; // rdi
  _OWORD *v13; // rax
  _OWORD *v14; // rdi
  void **v15; // [rsp+20h] [rbp-30h] BYREF
  struct HIDDENRECYCLEBINDATAV21 *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  _OWORD *v18; // [rsp+38h] [rbp-18h]
  void *v19; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147467259;
  v19 = 0LL;
  if ( a1->mkid.cb )
  {
    ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
    HiddenID = ILFindFirstHiddenID(ID);
    v8 = (unsigned __int64)v7 + *v7;
    if ( HiddenID )
    {
      while ( *((_DWORD *)HiddenID + 1) != -1091633144 )
      {
        v9 = 0LL;
        if ( (unsigned __int64)HiddenID + 8 <= v8 )
        {
          v10 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
          if ( v10 == (unsigned __int16 *)v8 )
            goto LABEL_16;
          if ( (unsigned __int64)v10 <= v8 )
          {
            if ( (unsigned __int64)(v10 + 4) > v8
              || HIWORD(*((_DWORD *)v10 + 1)) != 0xBEEF
              || (unsigned __int64)v10 + *v10 > v8
              || v10 < (unsigned __int16 *)HiddenID + 4 )
            {
              goto LABEL_16;
            }
            v9 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
          }
        }
        HiddenID = v9;
        if ( !v9 )
          goto LABEL_16;
      }
      if ( !*((_WORD *)HiddenID + 1) )
      {
        v15 = &v19;
        v16 = 0LL;
        v17 = 1;
        inited = HIDDENRECYCLEBINDATAV21::Initialize(HiddenID, &v16);
        wil::details::out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>::~out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>(&v15);
LABEL_24:
        if ( inited >= 0 )
        {
          v13 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v14 = v13;
          if ( v13 )
          {
            *v13 = 0LL;
            v13[1] = 0LL;
          }
          else
          {
            v14 = 0LL;
          }
          v18 = v14;
          if ( v14 )
          {
            *(_QWORD *)v14 = *((_QWORD *)v19 + 1);
            *((_QWORD *)v14 + 1) = *((_QWORD *)v19 + 2);
            inited = InitDeletedItem(
                       *((const unsigned __int16 **)v19 + 3),
                       *((const unsigned __int16 **)v19 + 4),
                       (struct tagDELETEDITEM *)v14);
            if ( inited < 0 )
            {
              UnInitDeletedItem((struct tagDELETEDITEM *)v14);
              operator delete(v14, (const struct std::nothrow_t *)0x20);
            }
            else
            {
              *a2 = v14;
            }
          }
          else
          {
            inited = -2147024882;
          }
        }
        goto LABEL_17;
      }
      if ( *((_WORD *)HiddenID + 1) == 1 )
      {
        v15 = &v19;
        v16 = 0LL;
        v17 = 1;
        inited = HIDDENRECYCLEBINDATAV21::Deserialize((BYTE *)HiddenID, *(_WORD *)HiddenID, &v16);
        if ( v17 )
        {
          v12 = (char *)*v15;
          *v15 = v16;
          if ( v12 )
          {
            UnInitDeletedItem((struct tagDELETEDITEM *)(v12 + 8));
            operator delete(v12, (const struct std::nothrow_t *)0x28);
          }
        }
        goto LABEL_24;
      }
    }
  }
LABEL_16:
  inited = -2147418113;
LABEL_17:
  v11 = (char *)v19;
  v19 = 0LL;
  if ( v11 )
  {
    UnInitDeletedItem((struct tagDELETEDITEM *)(v11 + 8));
    operator delete(v11, (const struct std::nothrow_t *)0x28);
  }
  return (unsigned int)inited;
}
