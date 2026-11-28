/*
 * XREFs of ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BB198
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802B7F40 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802B82D0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA3A0 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802BA69C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802BA714 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BADEC (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x180207BDC (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802B78C0 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x1802B8A28 (-Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CBitBucket::_ValidateItem(const ITEMIDLIST *a1, struct tagDELETEDITEM **a2)
{
  int inited; // edi
  const unsigned __int16 **v4; // rsi
  __int64 v5; // rax
  void *v6; // rcx
  int v7; // eax
  int v8; // eax
  struct tagDELETEDITEM *v9; // rbx
  struct tagDELETEDITEM *v10; // r8
  struct tagDELETEDITEM *v11; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    pv = 0LL;
    v4 = 0LL;
    v5 = ILFindHiddenIDOn(a1, -1091633144, 1);
    if ( !v5 )
    {
      inited = -2147418113;
LABEL_16:
      CoTaskMemFree(v4);
      return (unsigned int)inited;
    }
    if ( *(_WORD *)(v5 + 2) )
    {
      if ( *(_WORD *)(v5 + 2) != 1 )
      {
        inited = -2147418113;
LABEL_11:
        if ( inited >= 0 )
        {
          pv = 0LL;
          v8 = CTCoAllocPolicy::Alloc(v6, 1, 0x20uLL, &pv);
          v9 = (struct tagDELETEDITEM *)pv;
          inited = v8;
          if ( v8 >= 0 )
          {
            v10 = (struct tagDELETEDITEM *)pv;
            *(_QWORD *)pv = v4[1];
            *((_QWORD *)v9 + 1) = v4[2];
            inited = InitDeletedItem(v4[3], v4[4], v10);
            if ( inited >= 0 )
            {
              v11 = v9;
              v9 = 0LL;
              *a2 = v11;
            }
          }
          CoTaskMemFree(v9);
        }
        goto LABEL_16;
      }
      v7 = HIDDENRECYCLEBINDATAV2::Deserialize(
             (unsigned __int8 *)v5,
             *(_WORD *)v5,
             (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    else
    {
      v7 = HIDDENRECYCLEBINDATAV2::Initialize(
             (const struct HIDDENRECYCLEBINDATAV1 *)v5,
             (struct HIDDENRECYCLEBINDATAV2 **)&pv);
    }
    v4 = (const unsigned __int16 **)pv;
    inited = v7;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
