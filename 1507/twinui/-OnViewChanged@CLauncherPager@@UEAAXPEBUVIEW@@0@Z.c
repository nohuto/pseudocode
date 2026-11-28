/*
 * XREFs of ?OnViewChanged@CLauncherPager@@UEAAXPEBUVIEW@@0@Z @ 0x18029E4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLauncherPager::OnViewChanged(CLauncherPager *this, const struct VIEW *a2, const struct VIEW *a3)
{
  __int128 v3; // xmm0

  if ( a2 )
    *(_OWORD *)((char *)this + 136) = *(_OWORD *)a2;
  v3 = *(_OWORD *)a3;
  *(_WORD *)((char *)this + 169) = 0;
  *((_BYTE *)this + 174) = 0;
  *(_OWORD *)((char *)this + 152) = v3;
}
