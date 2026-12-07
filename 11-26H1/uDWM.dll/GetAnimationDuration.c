/*
 * XREFs of ?GetAnimationDuration@@YAJHHPEAK@Z
 * Callers:
 *     ?_OnBeginAnimationClock@CAnimationScheduler@@AEAAJPEAVCStoryboard@@PEBU_GUID@@PEAU3@@Z
 *     ?GetAnimationsDuration@@YAJPEBUAnimationIdInfo@@_KPEAI@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall GetAnimationDuration(unsigned int a1, unsigned int a2, unsigned int *a3)
{
  CDesktopManager *v3; // rax
  __int64 v7; // r14
  int ThemeAnimationProperty; // ebx
  unsigned int v9; // edi
  unsigned int v10; // esi
  _DWORD *v11; // rbp
  const struct std::nothrow_t *v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  _DWORD v16[18]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+20h] BYREF

  v3 = CDesktopManager::s_pDesktopManagerInstance;
  *a3 = 0;
  v7 = *((_QWORD *)v3 + 139);
  if ( v7 )
  {
    v18 = 0;
    LODWORD(v14) = 4;
    v16[0] = 0;
    ThemeAnimationProperty = GetThemeAnimationProperty(v7, a1, a2, 1LL, (__int64)&v18, v14, (__int64)v16);
    if ( ThemeAnimationProperty >= 0 )
    {
      v9 = 0;
      v10 = 0;
      if ( v18 )
      {
        while ( ThemeAnimationProperty >= 0 )
        {
          LODWORD(v17) = 0;
          LODWORD(v15) = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, a1, a2, v10, 0LL, v15, (__int64)&v17);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v11 = operator new((unsigned int)v17);
            if ( v11 )
            {
              LODWORD(v15) = v17;
              ThemeAnimationProperty = GetThemeAnimationTransform(v7, a1, a2, v10, (__int64)v11, v15, (__int64)&v17);
              if ( ThemeAnimationProperty >= 0 )
              {
                if ( v10 )
                {
                  if ( v9 <= v11[2] + v11[3] )
                  {
                    v9 = v11[2] + v11[3];
                  }
                }
                else
                {
                  v9 = v11[2] + v11[3];
                }
              }
              CDisplayBlackCurtainAnimatedVisual::operator delete(v11, v12);
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
          }
          if ( ++v10 >= v18 )
          {
            if ( ThemeAnimationProperty < 0 )
            {
              return (unsigned int)ThemeAnimationProperty;
            }
            goto LABEL_14;
          }
        }
      }
      else
      {
LABEL_14:
        *a3 = v9;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ThemeAnimationProperty;
}
