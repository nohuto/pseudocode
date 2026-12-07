/*
 * XREFs of ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCachedFileUpdaterUI::OnShown(CCachedFileUpdaterUI *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CCachedFileUpdaterUI::put_Title((CCachedFileUpdaterUI *)((char *)this - 16), 0LL);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    137LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
