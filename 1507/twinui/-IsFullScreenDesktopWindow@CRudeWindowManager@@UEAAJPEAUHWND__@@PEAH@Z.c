/*
 * XREFs of ?IsFullScreenDesktopWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180043B70 (-GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?IsMonitorRude@CRudeWindowManager@@UEAAHXZ @ 0x18044B8C0 (-IsMonitorRude@CRudeWindowManager@@UEAAHXZ.c)
 */

__int64 __fastcall CRudeWindowManager::IsFullScreenDesktopWindow(CRudeWindowManager *this, HWND a2, int *a3)
{
  int v3; // ebx
  bool v5; // zf
  __int64 result; // rax
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( a2 == *((HWND *)this + 6) )
  {
    v5 = (unsigned int)CRudeWindowManager::IsMonitorRude(this) == 0;
    result = 0LL;
    *a3 = !v5;
  }
  else
  {
    result = CRudeWindowManager::GetRelatedFullScreenWindow((IUnknown **)this, a2, &v7);
    if ( (int)result >= 0 )
    {
      LOBYTE(v3) = v7 != 0LL;
      *a3 = v3;
    }
  }
  return result;
}
