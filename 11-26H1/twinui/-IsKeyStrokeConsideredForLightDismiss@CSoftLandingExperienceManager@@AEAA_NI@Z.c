/*
 * XREFs of ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x180201BCC
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x180202D70 (-ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
        CSoftLandingExperienceManager *this,
        unsigned __int64 a2)
{
  int v2; // r9d
  char v3; // r8
  int v4; // r9d
  __int64 v5; // r9
  int v6; // eax
  int v7; // eax

  v2 = *((_DWORD *)this + 108);
  v3 = 1;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( (unsigned int)a2 <= 0x2E )
        {
          v5 = 0x400108002000LL;
          if ( _bittest64(&v5, a2) )
          {
            *((_DWORD *)this + 108) = 0;
            goto LABEL_21;
          }
        }
LABEL_20:
        v3 = 0;
      }
    }
    else if ( (unsigned int)(a2 - 91) <= 1 && *((_DWORD *)this + 106) == 16 && *((_DWORD *)this + 107) == 65
           || (_DWORD)a2 == 65 && ((v6 = *((_DWORD *)this + 107), v6 == 91) || v6 == 92) )
    {
      *((_DWORD *)this + 108) = 2;
      goto LABEL_20;
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 106);
    if ( (v7 == 91 || v7 == 92 || v7 == 16) && ((_DWORD)a2 == 65 || (unsigned int)(a2 - 91) <= 1) )
    {
      *((_DWORD *)this + 108) = 1;
      goto LABEL_20;
    }
  }
LABEL_21:
  *((_DWORD *)this + 107) = a2;
  return v3;
}
