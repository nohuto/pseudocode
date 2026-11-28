/*
 * XREFs of ?CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18053588C
 * Callers:
 *     ?_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18053555C (-_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VLowResourceVideo@@@@YAPEAVLowResourceVideo@@PEAVElement@DirectUI@@@Z @ 0x180535508 (--$element_cast@VLowResourceVideo@@@@YAPEAVLowResourceVideo@@PEAVElement@DirectUI@@@Z.c)
 *     ??$CreateAndInit@VLowResourceVideo@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1805356E4 (--$CreateAndInit@VLowResourceVideo@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?Register@?$ClassInfo@VLowResourceVideo@@VElement@DirectUI@@V?$StandardCreator@VLowResourceVideo@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180535AC0 (-Register@-$ClassInfo@VLowResourceVideo@@VElement@DirectUI@@V-$StandardCreator@VLowResourceVideo.c)
 *     ?SetVideo@LowResourceVideo@@QEAAJPEBG@Z @ 0x180535BDC (-SetVideo@LowResourceVideo@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall LowResourceVideo::CreateInstance(const unsigned __int16 *a1, struct DirectUI::Element **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  struct DirectUI::Element *v6; // rdi
  LowResourceVideo *v7; // rax
  DirectUI::Element *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = DirectUI::ClassInfo<LowResourceVideo,DirectUI::Element,DirectUI::StandardCreator<LowResourceVideo>>::Register();
  if ( v5 >= 0 )
  {
    v5 = DirectUI::CreateAndInit<LowResourceVideo,int>(v4, 0LL, 0LL, &v9);
    if ( v5 >= 0 )
    {
      v6 = v9;
      v7 = (LowResourceVideo *)element_cast<LowResourceVideo>((__int64)v9);
      if ( v7 )
      {
        v5 = LowResourceVideo::SetVideo(v7, a1);
        if ( v5 >= 0 )
        {
          *a2 = v6;
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = -2147467259;
      }
      DirectUI::Element::Destroy(v6, 0);
    }
  }
  return (unsigned int)v5;
}
