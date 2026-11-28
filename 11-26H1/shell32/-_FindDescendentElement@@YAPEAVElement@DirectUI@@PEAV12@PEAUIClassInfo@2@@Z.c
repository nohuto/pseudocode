/*
 * XREFs of ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1800A9CAC
 * Callers:
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x1800A8B68 (-_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1800A9CAC (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18039CEA4 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800A9C7C (--1CValuePtr@@QEAA@XZ.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1800A9CAC (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall _FindDescendentElement(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *v2; // rbx
  __int64 v6; // rax
  __int64 Children; // rsi
  __int64 v8; // rdi
  __int64 v9; // rax
  struct DirectUI::Element *DescendentElement; // rax
  DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v6 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(v6, a2) )
    {
      return a1;
    }
    else
    {
      v11 = 0LL;
      Children = DirectUI::Element::GetChildren(a1, &v11);
      if ( Children )
      {
        v8 = 0LL;
        do
        {
          if ( (unsigned int)v8 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
            break;
          v9 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          DescendentElement = _FindDescendentElement(*(struct DirectUI::Element **)(v9 + 8 * v8), a2);
          v8 = (unsigned int)(v8 + 1);
          v2 = DescendentElement;
        }
        while ( !DescendentElement );
      }
      CValuePtr::~CValuePtr(&v11);
    }
  }
  return v2;
}
