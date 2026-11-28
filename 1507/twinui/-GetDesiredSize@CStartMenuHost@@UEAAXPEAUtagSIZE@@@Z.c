/*
 * XREFs of ?GetDesiredSize@CStartMenuHost@@UEAAXPEAUtagSIZE@@@Z @ 0x180121530
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTotalHeight@CTileLayout@@UEAAIXZ @ 0x180063240 (-GetTotalHeight@CTileLayout@@UEAAIXZ.c)
 *     ?GetActualWidth@CTileLayout@@UEAAHXZ @ 0x180063260 (-GetActualWidth@CTileLayout@@UEAAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::GetDesiredSize(CStartMenuHost *this, struct tagSIZE *a2)
{
  CTileLayout *v3; // rbx
  __int64 (__fastcall *v4)(CTileLayout *); // rdi
  unsigned int TotalHeight; // eax
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(CTileLayout *); // rdi
  unsigned int ActualWidth; // eax

  *a2 = 0LL;
  v3 = (CTileLayout *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CTileLayout *))(*(_QWORD *)v3 + 496LL);
    if ( v4 == CTileLayout::GetTotalHeight )
      TotalHeight = CTileLayout::GetTotalHeight(*((CTileLayout **)this + 27));
    else
      TotalHeight = v4(*((CTileLayout **)this + 27));
    v6 = TotalHeight;
    v7 = *(__int64 (__fastcall **)(CTileLayout *))(*(_QWORD *)v3 + 384LL);
    if ( v7 == CTileLayout::GetActualWidth )
      ActualWidth = CTileLayout::GetActualWidth(v3);
    else
      ActualWidth = v7(v3);
    *a2 = (struct tagSIZE)__PAIR64__(v6, ActualWidth);
  }
}
