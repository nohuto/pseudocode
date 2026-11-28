/*
 * XREFs of ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1803F21D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F2E10 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::OnShown(CCachedFileUpdaterUI *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CCachedFileUpdaterUI::put_Title((CCachedFileUpdaterUI *)((char *)this - 16), 0LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x88,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
