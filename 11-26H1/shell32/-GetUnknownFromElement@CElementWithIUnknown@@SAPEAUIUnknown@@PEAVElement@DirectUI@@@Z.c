/*
 * XREFs of ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180073A60
 * Callers:
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800630E8 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800740B8 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18012D360 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z @ 0x1803ACE3C (-GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z.c)
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1803BC700 (-DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct IUnknown *__fastcall CElementWithIUnknown::GetUnknownFromElement(struct DirectUI::Element *a1)
{
  __int64 i; // rax
  __int64 v3; // rbx
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rax

  for ( i = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
        ;
        i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3) )
  {
    v3 = i;
    if ( !i )
      break;
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                 + 64LL))(CElementWithIUnknown::Class);
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    if ( CompareStringOrdinal(v5, -1, v4, -1, 0) == 2 )
      return (struct IUnknown *)((char *)a1 + 200);
  }
  return 0LL;
}
