/*
 * XREFs of ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D02D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803CF510 (-GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0F3C (-_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1038 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D11D0 (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     BindCtx_ContainsObject @ 0x18051B3C8 (BindCtx_ContainsObject.c)
 */

int __fastcall CAppInstanceFolder::ParseDisplayName(
        CAppInstanceFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  struct IBindCtx *v10; // r8
  int result; // eax
  const unsigned __int16 *v12; // rdx

  *a6 = 0LL;
  if ( (unsigned int)BindCtx_ContainsObject(a3, L"ParseWithStorageItem") )
  {
    v10 = a3;
  }
  else
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"ParseAsContact") )
    {
      result = CAppInstanceFolder::_ParseAsContact((CAppInstanceFolder *)((char *)this - 24), a4, a3, a6);
      goto LABEL_9;
    }
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"BindAsBarricadePage") )
    {
      result = CAppInstanceFolder::_ParseAsBarricadePage((CAppInstanceFolder *)((char *)this - 24), v12, a6);
      goto LABEL_9;
    }
    v10 = 0LL;
  }
  result = CAppInstanceFolder::_ParseWithStorageItem((CAppInstanceFolder *)((char *)this - 24), a4, v10, a6);
LABEL_9:
  if ( a7 )
  {
    if ( result < 0 )
      *a7 = 0;
    else
      return CAppInstanceFolder::GetAttributesOf(this, 1u, a6, a7);
  }
  return result;
}
