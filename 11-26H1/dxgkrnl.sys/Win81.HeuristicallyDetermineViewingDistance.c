/*
 * XREFs of ?HeuristicallyDetermineViewingDistance@Win81@@YAIAEBUtagSIZE@@H0H@Z
 * Callers:
 *     ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 * Callees:
 *     ?IsNetbookResolution@Win81@@YAHUtagSIZE@@@Z
 */

__int64 __fastcall Win81::HeuristicallyDetermineViewingDistance(
        Win81 *this,
        const struct tagSIZE *a2,
        Win81 **a3,
        const struct tagSIZE *a4)
{
  int v4; // r11d
  unsigned __int64 v5; // r10
  Win81 *v6; // r8
  struct tagSIZE v7; // rdx

  v4 = (int)a2;
  v5 = 10000LL * (*((_DWORD *)this + 1) * *((_DWORD *)this + 1) + *(_DWORD *)this * *(_DWORD *)this) / 0xFC04uLL;
  if ( !(_DWORD)v5 )
  {
    return 840LL;
  }
  v6 = *a3;
  v7 = (struct tagSIZE)((unsigned __int64)v6 >> 32);
  if ( SHIDWORD(v6) >= 768 )
  {
    if ( !(_DWORD)a4 || v6 != (Win81 *)0x43800000780LL )
    {
      goto LABEL_10;
    }
  }
  else if ( Win81::IsNetbookResolution(v6, v7) || (_DWORD)v6 == 800 && v7.cx == 600 )
  {
    goto LABEL_10;
  }
  if ( !v4 )
  {
    return 840LL;
  }
LABEL_10:
  if ( (unsigned int)v5 < 0x1FA4 )
  {
    return 163LL;
  }
  if ( (unsigned int)v5 < 0x4204 )
  {
    return Win81::IsNetbookResolution(v6, v7) ? 245 : 200;
  }
  if ( (unsigned int)v5 < 0x57E4 )
  {
    return 245LL;
  }
  if ( (unsigned int)v5 < 0x7E90 )
  {
    return v4 != 0 ? 245 : 280;
  }
  if ( (unsigned int)v5 > 0x15F90 )
  {
    if ( (_DWORD)v6 == 1920 )
    {
      if ( v7.cx == 1080 )
      {
        return 840LL;
      }
    }
    else if ( (_DWORD)v6 == 3840 && v7.cx == 2160 )
    {
      return 840LL;
    }
  }
  return 280LL;
}
