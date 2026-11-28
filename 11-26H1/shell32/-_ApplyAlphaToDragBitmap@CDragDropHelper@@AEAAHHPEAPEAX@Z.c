/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801F465C
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x180175EEC (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x18013726C (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rbx
  int v4; // r12d
  unsigned int v5; // edi
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r13
  HDC v9; // rcx
  int *v10; // rsi
  HGDIOBJ v11; // rbp
  HDC v12; // rcx
  HGDIOBJ v13; // rdx
  int v14; // r11d
  struct tagRGBQUAD *v15; // r10
  int v16; // edx
  HANDLE CurrentProcess; // rax
  int v18; // ecx
  int v19; // r11d
  int v20; // r10d
  int v21; // eax
  int v22; // ebp
  int v23; // r14d
  __int64 v24; // r15
  int v25; // r13d
  int v26; // ecx
  int v27; // r9d
  int v28; // eax
  __int64 v29; // rcx
  char IsEnabled; // r9
  int v31; // r8d
  unsigned __int8 *v32; // rdx
  __int16 v33; // cx
  HGDIOBJ h; // [rsp+58h] [rbp-60h] BYREF
  CDragDropHelper *v36; // [rsp+60h] [rbp-58h]
  HDC v37; // [rsp+68h] [rbp-50h]
  __int64 v38; // [rsp+70h] [rbp-48h] BYREF

  v3 = this;
  v36 = this;
  v4 = 0;
  v5 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v37 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v37;
    if ( v37 )
    {
      v9 = (HDC)*((_QWORD *)v3 + 8);
      v10 = (int *)((char *)v3 + 72);
      h = 0LL;
      if ( (int)Create32BitHBITMAP(v9, (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) >= 0 )
      {
        v11 = h;
        v12 = (HDC)*((_QWORD *)v3 + 8);
        v13 = h;
        *((_QWORD *)v3 + 14) = *a3;
        SelectObject(v12, v13);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v10, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        v5 = 1;
        v14 = *v10 * *((_DWORD *)v3 + 19);
        v15 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        while ( v14 )
        {
          --v14;
          if ( !v15->rgbReserved && *(_DWORD *)v15 )
            v15->rgbReserved = -1;
          v16 = *((_DWORD *)v3 + 24);
          if ( v16 != -1 && IsColorKey(*v15, v16) )
            *v15 = 0;
          ++v15;
        }
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
          && (*((int *)v3 + 19) > 300 || *v10 > 300) )
        {
          v38 = 0LL;
          CurrentProcess = GetCurrentProcess();
          if ( !(unsigned int)GetProcessUIContextInformation(CurrentProcess, &v38) || (_DWORD)v38 != 1 )
          {
            v18 = *((_DWORD *)v3 + 20);
            v19 = *((_DWORD *)v3 + 21);
            v20 = *((_DWORD *)v3 + 19);
            v21 = *v10;
            v22 = *v10 - v18;
            if ( v22 <= v18 )
              v22 = *((_DWORD *)v3 + 20);
            v23 = *((_DWORD *)v3 + 19) - v19;
            if ( v23 <= v19 )
              v23 = *((_DWORD *)v3 + 21);
            if ( v20 > 0 )
            {
              v24 = *((_QWORD *)v3 + 14);
              v25 = *((_DWORD *)v3 + 20);
              do
              {
                if ( v21 > 0 )
                {
                  v26 = v19 - v20;
                  do
                  {
                    if ( *(_BYTE *)(v24 + 3) )
                    {
                      v27 = v25 - v4;
                      if ( v4 >= v25 )
                        v27 = v4 - v25;
                      v28 = v20 - v19;
                      if ( v20 < v19 )
                        v28 = v26;
                      v29 = (100000 - 100000LL * v27 / v22)
                          * (100000 - 100000LL * v28 / v23)
                          * *(unsigned __int8 *)(v24 + 3)
                          / 10000000000LL;
                      if ( v29 <= 255 )
                      {
                        if ( v29 < 0 )
                          LOBYTE(v29) = 0;
                      }
                      else
                      {
                        LOBYTE(v29) = -1;
                      }
                      *(_BYTE *)(v24 + 3) = v29;
                      v26 = v19 - v20;
                    }
                    v21 = *v10;
                    ++v4;
                    v24 += 4LL;
                  }
                  while ( v4 < *v10 );
                  v4 = 0;
                }
                --v20;
              }
              while ( v20 > 0 );
              v3 = v36;
              hdcSrc = v37;
            }
            v11 = h;
          }
        }
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
        v31 = *v10 * *((_DWORD *)v3 + 19);
        v32 = (unsigned __int8 *)*((_QWORD *)v3 + 14);
        while ( v31 )
        {
          --v31;
          if ( !IsEnabled )
            v32[3] = (3 * (unsigned int)v32[3]) >> 2;
          v33 = v32[3];
          v32[2] = (unsigned __int16)(v33 * v32[2] + 255) >> 8;
          v32[1] = (unsigned __int16)(v33 * v32[1] + 255) >> 8;
          *v32 = (unsigned __int16)(v33 * *v32 + 255) >> 8;
          v32 += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v11;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v5;
}
