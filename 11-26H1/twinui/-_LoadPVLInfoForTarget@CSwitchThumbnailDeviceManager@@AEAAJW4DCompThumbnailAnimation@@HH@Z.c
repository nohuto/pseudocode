/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180038B64
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180038978 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z @ 0x180038F4C (--$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAn.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // r12d
  unsigned int v5; // esi
  int ThemeAnimationProperty; // r14d
  HTHEME v7; // rdi
  HTHEME v8; // r15
  unsigned int v9; // ebx
  unsigned int *v10; // r13
  void *v11; // rsi
  LPVOID v12; // r12
  void *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // r15
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  unsigned int cb; // [rsp+48h] [rbp-29h] BYREF
  unsigned int cb_4; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-21h] BYREF
  int i; // [rsp+54h] [rbp-1Dh]
  int v26; // [rsp+58h] [rbp-19h] BYREF
  HTHEME v27; // [rsp+60h] [rbp-11h]
  HTHEME v28; // [rsp+68h] [rbp-9h]
  _QWORD *v29; // [rsp+70h] [rbp-1h]
  __int64 v30; // [rsp+78h] [rbp+7h]
  __int64 v31; // [rsp+80h] [rbp+Fh]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  v28 = v7;
  if ( v7 )
  {
    v8 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v27 = v8;
    if ( v8 )
    {
      v26 = 0;
      v24 = 0;
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &v24, 4, &v26);
      if ( ThemeAnimationProperty >= 0 )
      {
        v9 = 0;
        for ( i = 0; v9 < v24; i = ++v9 )
        {
          if ( ThemeAnimationProperty < 0 )
            break;
          cb = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, v9, 0LL, 0, &cb);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (unsigned int *)CoTaskMemAlloc(cb);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              ThemeAnimationProperty = GetThemeAnimationTransform(v7, a3, v4, v9, v10, cb, &cb);
              if ( ThemeAnimationProperty >= 0 )
              {
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], 0LL, 0LL, &cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v12 = CoTaskMemAlloc(cb_4);
                  CoTaskMemFree(0LL);
                  v13 = v12;
                  if ( v12 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], v12, cb_4, &cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                      v15 = v14;
                      v29 = v14;
                      ThemeAnimationProperty = 0;
                      if ( v14 )
                      {
                        *(_OWORD *)v14 = 0LL;
                        v14[1] = 0LL;
                        v14[2] = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      if ( v15 )
                      {
                        *(_DWORD *)v15 = a2;
                        v11 = 0LL;
                        v29 = 0LL;
                        v16 = (void *)v15[1];
                        v15[1] = 0LL;
                        CoTaskMemFree(v16);
                        v15[1] = v10;
                        v13 = 0LL;
                        v30 = 0LL;
                        v17 = (void *)v15[2];
                        v15[2] = 0LL;
                        CoTaskMemFree(v17);
                        v15[2] = v12;
                        v18 = v15[1];
                        if ( *(_BYTE *)(a1 + 258) && *(_DWORD *)v18 == 260 )
                        {
                          *(float *)(v18 + 36) = *(float *)(v18 + 36) * -1.0;
                          *(float *)(v18 + 44) = 1.0 - *(float *)(v18 + 44);
                          *(float *)(v18 + 24) = *(float *)(v18 + 24) * -1.0;
                        }
                        v31 = 0LL;
                        v19 = *(_QWORD *)(a1 + 168);
                        if ( v19 != *(_QWORD *)(a1 + 184)
                          || (ThemeAnimationProperty = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         a1 + 160,
                                                         v19 + 1),
                              ThemeAnimationProperty >= 0) )
                        {
                          v20 = (_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * (*(_QWORD *)(a1 + 168))++);
                          if ( v20 )
                            *v20 = v15;
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(0LL);
                      v9 = i;
                      v8 = v27;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v13);
                  v7 = v28;
                  v4 = a4;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
            v5 = a3;
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
