/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180259260
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x180259240 (SHAssocEnumHandlersForProtocolByApplication.c)
 *     AreNewHandlersFound @ 0x180582108 (AreNewHandlersFound.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180032464 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18003248C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAKXZ @ 0x1802572E0 (-Release@-$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAKXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180258728 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 */

__int64 __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        IID *riid,
        void **ppv)
{
  HRESULT inited; // edi
  unsigned int v9; // esi
  _QWORD *v10; // rax
  _DWORD *v11; // rbx
  _QWORD v13[4]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+40h] [rbp-48h]

  memset(v13, 0, sizeof(v13));
  *ppv = 0LL;
  v14 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v13, a1);
  v9 = -2147023741;
  if ( inited >= 0 )
  {
    v10 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 2) = 1;
      *v10 = &CEnumProtocolHandlers::`vftable';
      v10[2] = 0LL;
      v10[3] = 0LL;
      v10[4] = 0LL;
      v10[5] = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      inited = -2147024882;
LABEL_12:
      v9 = inited;
      goto LABEL_13;
    }
    CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)v13, a1);
    if ( (unsigned int)_FillEnumForProtocolByAppAssocReg(
                         (CBrowserRegistryCache *)a2,
                         a1,
                         (const struct CProgidArray *)v13,
                         (struct CEnumProtocolHandlers *)v11) )
      inited = QISearch(v11, &`CEnumProtocolHandlers::QueryInterface'::`2'::qit, riid, ppv);
    else
      inited = -2147023741;
    CEnumAny<IEnumAssocHandlers,IAssocHandler *>::Release(v11);
  }
  if ( inited != -2147024894 )
    goto LABEL_12;
LABEL_13:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v13);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v13);
  return v9;
}
