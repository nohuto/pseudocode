/*
 * XREFs of ?GetContent@CTileView@@UEAAPEAVCGridContent@@XZ @ 0x18011B4D0
 * Callers:
 *     ?StartInTileAnimation@CTickle@@QEAAJXZ @ 0x18011F3E0 (-StartInTileAnimation@CTickle@@QEAAJXZ.c)
 *     ?GetContent@CTileView@@W7EAAPEAVCGridContent@@XZ @ 0x180153980 (-GetContent@CTileView@@W7EAAPEAVCGridContent@@XZ.c)
 * Callees:
 *     ?GetClassInfoW@CGridContent@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063960 (-GetClassInfoW@CGridContent@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct CGridContent *__fastcall CTileView::GetContent(CTileView *this)
{
  __int64 v1; // rdi
  CGridContent *v2; // rsi
  struct DirectUI::IClassInfo *(__fastcall *v3)(CGridContent *); // rbx
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = 0LL;
  if ( *((_QWORD *)this + 2 * *((int *)this + 232) + 29) )
  {
    v2 = *(CGridContent **)(*((_QWORD *)this + 2 * *((int *)this + 232) + 29) + 216LL);
    if ( v2 )
    {
      v3 = *(struct DirectUI::IClassInfo *(__fastcall **)(CGridContent *))(*(_QWORD *)v2 + 280LL);
      if ( v3 == CGridContent::GetClassInfoW )
        ClassInfoW = CGridContent::GetClassInfoW(v2);
      else
        ClassInfoW = v3(v2);
      if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
             ClassInfoW,
             CGridContent::s_pClassInfo) )
      {
        return v2;
      }
    }
  }
  return (struct CGridContent *)v1;
}
