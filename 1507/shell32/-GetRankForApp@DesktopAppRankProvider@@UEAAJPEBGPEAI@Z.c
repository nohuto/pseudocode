/*
 * XREFs of ?GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z @ 0x180008790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180008674 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall DesktopAppRankProvider::GetRankForApp(
        DesktopAppRankProvider *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  DesktopAppRankProvider *v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  float v8; // [rsp+28h] [rbp-30h]

  memset_0(v7, 0, 0x24uLL);
  DesktopAppRankProvider::GetUaInfo(v5, a2, (struct tagUEMINFO *)v7);
  *a3 = (int)(float)(v8 * 1000.0);
  return 0LL;
}
