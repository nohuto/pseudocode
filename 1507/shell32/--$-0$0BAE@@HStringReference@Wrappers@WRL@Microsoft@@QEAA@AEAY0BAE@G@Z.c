/*
 * XREFs of ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18021B8F8
 * Callers:
 *     ?_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ @ 0x18021C90C (-_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18021BA7C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *hstringHeader,
        const WCHAR *a2,
        unsigned int a3)
{
  unsigned __int64 v4; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, (int)a2, a3);
    JUMPOUT(0x18021B93BLL);
  }
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(hstringHeader, a2, v4 + 1, v4);
  return hstringHeader;
}
