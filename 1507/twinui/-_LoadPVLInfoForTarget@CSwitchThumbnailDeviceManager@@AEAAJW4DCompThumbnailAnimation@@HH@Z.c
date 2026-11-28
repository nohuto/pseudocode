/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x1800C4BD0
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800C4F90 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A61CC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  int ThemeAnimationProperty; // esi
  HTHEME v7; // r13
  void *v8; // r15
  unsigned int v9; // r12d
  unsigned int *v10; // rbp
  void *v11; // rdi
  __int64 v12; // rdx
  LPVOID v13; // r14
  void *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // r15
  void *v17; // rcx
  void *v18; // rcx
  IMalloc *v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rdx
  float v24; // xmm1_4
  float v25; // xmm0_4
  unsigned int cb; // [rsp+40h] [rbp-68h] BYREF
  unsigned int cb_4; // [rsp+44h] [rbp-64h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v29[4]; // [rsp+4Ch] [rbp-5Ch] BYREF
  HTHEME v30; // [rsp+50h] [rbp-58h]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v30 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v8 = v30;
    if ( v30 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &v28, 4, v29);
      if ( ThemeAnimationProperty >= 0 )
      {
        v9 = 0;
        if ( v28 )
        {
          while ( 1 )
          {
            if ( ThemeAnimationProperty < 0 )
              goto LABEL_21;
            cb = 0;
            ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, v9, 0LL, 0, &cb);
            if ( ThemeAnimationProperty == -2147024662 )
              break;
LABEL_20:
            if ( ++v9 >= v28 )
              goto LABEL_21;
          }
          v10 = (unsigned int *)CoTaskMemAlloc(cb);
          CoTaskMemFree(0LL);
          v11 = v10;
          if ( !v10 )
          {
            ThemeAnimationProperty = -2147024882;
            goto LABEL_19;
          }
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, v9, v10, cb, &cb);
          if ( ThemeAnimationProperty < 0 )
            goto LABEL_19;
          v12 = v10[1];
          cb_4 = 0;
          ThemeAnimationProperty = GetThemeTimingFunction(v8, v12, 0LL, 0LL, &cb_4);
          if ( ThemeAnimationProperty != -2147024662 )
            goto LABEL_19;
          v13 = CoTaskMemAlloc(cb_4);
          CoTaskMemFree(0LL);
          v14 = v13;
          if ( v13 )
          {
            ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], v13, cb_4, &cb_4);
            if ( ThemeAnimationProperty < 0 )
            {
LABEL_18:
              CoTaskMemFree(v14);
              v4 = a4;
              v5 = a3;
LABEL_19:
              CoTaskMemFree(v11);
              goto LABEL_20;
            }
            v15 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
            v16 = v15;
            if ( v15 )
            {
              ThemeAnimationProperty = 0;
              v15[1] = 0LL;
              v11 = 0LL;
              v15[2] = 0LL;
              *(_DWORD *)v15 = a2;
              v17 = (void *)v15[1];
              v15[1] = 0LL;
              CoTaskMemFree(v17);
              v16[1] = v10;
              v14 = 0LL;
              v18 = (void *)v16[2];
              v16[2] = 0LL;
              CoTaskMemFree(v18);
              v16[2] = v13;
              v20 = v16[1];
              if ( *(_BYTE *)(a1 + 210) && *(_DWORD *)v20 == 260 )
              {
                v24 = 1.0 - *(float *)(v20 + 44);
                *(float *)(v20 + 36) = *(float *)(v20 + 36) * -1.0;
                v25 = *(float *)(v20 + 24) * -1.0;
                *(float *)(v20 + 44) = v24;
                *(float *)(v20 + 24) = v25;
              }
              v21 = *(_QWORD *)(a1 + 120);
              if ( v21 != *(_QWORD *)(a1 + 136)
                || (ThemeAnimationProperty = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
                                               a1 + 112,
                                               v21 + 1,
                                               v19),
                    ThemeAnimationProperty >= 0) )
              {
                v22 = (_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * (*(_QWORD *)(a1 + 120))++);
                if ( v22 )
                  *v22 = v16;
              }
              v8 = v30;
              goto LABEL_18;
            }
            v8 = v30;
          }
          ThemeAnimationProperty = -2147024882;
          goto LABEL_18;
        }
      }
LABEL_21:
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
