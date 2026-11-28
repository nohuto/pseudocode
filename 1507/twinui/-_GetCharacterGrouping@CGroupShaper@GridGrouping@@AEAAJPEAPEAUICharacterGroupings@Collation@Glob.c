/*
 * XREFs of ?_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Globalization@Windows@@@Z @ 0x1802BAD84
 * Callers:
 *     ?_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA75C (-_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z @ 0x1802B8DD0 (--$-0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z.c)
 *     ??$ActivateInstance@UICharacterGroupings@Collation@Globalization@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICharacterGroupings@Collation@Globalization@1@@Z @ 0x1802B8EA4 (--$ActivateInstance@UICharacterGroupings@Collation@Globalization@Windows@@@Foundation@Windows@@Y.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_GetCharacterGrouping(
        GridGrouping::CGroupShaper *this,
        struct Windows::Globalization::Collation::ICharacterGroupings **a2)
{
  __int64 *v2; // rdi
  int v3; // ebx
  HSTRING v5; // rbx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 88);
  v3 = 0;
  if ( *((_QWORD *)this + 11)
    || (v5 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[51])a2),
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2),
        v3 = Windows::Foundation::ActivateInstance<Windows::Globalization::Collation::ICharacterGroupings>(
               (__int64)v5,
               v2),
        v3 >= 0) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v2);
    *a2 = (struct Windows::Globalization::Collation::ICharacterGroupings *)*v2;
  }
  return (unsigned int)v3;
}
