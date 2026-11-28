/*
 * XREFs of ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqqq @ 0x180330F48 (Template_zqqq.c)
 *     ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803521B4 (-_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE.c)
 *     ?_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_N@Z @ 0x180352F5C (-_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_.c)
 */

__int64 __fastcall CAppSpaceElement::_CopyEntryBetweenCaches(
        CAppSpaceElement *this,
        struct ITileCacheStartView *a2,
        struct ITileCacheStartView *a3,
        char a4)
{
  __int64 v8; // rcx
  int started; // edi
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned int v12; // r12d
  HDC v13; // r13
  HGDIOBJ v14; // rax
  unsigned int v16; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-35h] BYREF
  int v18; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v20; // [rsp+50h] [rbp-29h] BYREF
  int v21; // [rsp+54h] [rbp-25h] BYREF
  LONG v22; // [rsp+58h] [rbp-21h] BYREF
  LONG v23; // [rsp+5Ch] [rbp-1Dh] BYREF
  void **v24; // [rsp+60h] [rbp-19h] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-9h] BYREF
  HDC hdc; // [rsp+78h] [rbp-1h]
  struct tagRECT v28; // [rsp+80h] [rbp+7h] BYREF
  HGDIOBJ v29; // [rsp+90h] [rbp+17h]
  LPVOID pv; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v31; // [rsp+E8h] [rbp+6Fh] BYREF

  v16 = 0;
  v31 = 0;
  v20 = 0;
  v18 = 0;
  v17 = 0;
  v19 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(
      (__int64)this,
      &StartView_Cache_CopyBetweenCaches_Start,
      *((const wchar_t **)this + 52),
      *((_DWORD *)this + 99));
  started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
              a2,
              *((_QWORD *)this + 52),
              &v16);
  if ( started >= 0 )
  {
    started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, int *))(*(_QWORD *)a2 + 328LL))(
                a2,
                v16,
                &v20);
    if ( started >= 0 )
    {
      started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, int *))(*(_QWORD *)a2 + 152LL))(
                  a2,
                  v16,
                  &v18);
      if ( started >= 0 )
      {
        started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
                    a3,
                    &v19);
        if ( started >= 0 )
        {
          if ( a4
            && (*(int (__fastcall **)(struct ITileCacheStartView *, _QWORD, unsigned int *))(*(_QWORD *)a3 + 80LL))(
                 a3,
                 *((_QWORD *)this + 52),
                 &v31) >= 0 )
          {
            (*(void (__fastcall **)(struct ITileCacheStartView *, _QWORD, __int64))(*(_QWORD *)a3 + 136LL))(
              a3,
              v31,
              1LL);
          }
          started = CAppSpaceElement::_EnsureStartViewCacheEntrySize(v8, a3, *((_QWORD *)this + 52), v20 & v19, 0LL);
          if ( started >= 0 )
          {
            started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, unsigned int *))(*(_QWORD *)a3 + 80LL))(
                        a3,
                        *((_QWORD *)this + 52),
                        &v31);
            if ( started >= 0 )
            {
              started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, unsigned int *))(*(_QWORD *)a3 + 152LL))(
                          a3,
                          v31,
                          &v17);
              if ( started >= 0 )
              {
                v10 = *(_QWORD *)a3;
                v17 &= v18;
                started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, _QWORD))(v10 + 320))(
                            a3,
                            v31,
                            0LL,
                            v17);
              }
            }
          }
        }
      }
    }
  }
  v11 = v18;
  v12 = v18 & 0x7800;
  if ( started >= 0 )
  {
    if ( (v18 & 0x7800) == 0 )
      goto LABEL_25;
    h = 0LL;
    v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v21 = 0;
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
    started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, LONG *, LONG *, HGDIOBJ *, int *))(*(_QWORD *)a3 + 192LL))(
                a3,
                v31,
                v12,
                &v22,
                &v23,
                &h,
                &v21);
    if ( started < 0 )
    {
LABEL_24:
      v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
      v11 = v18;
LABEL_25:
      if ( started >= 0 )
      {
        v8 = 1024LL;
        if ( (v11 & 0x400) != 0 && (v17 & 0x400) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 184LL))(
                      a2,
                      v16,
                      &pv);
          if ( started >= 0 )
            started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID))(*(_QWORD *)a3 + 176LL))(
                        a3,
                        v31,
                        pv);
          CoTaskMemFree(pv);
        }
        if ( started >= 0 )
        {
          started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 232LL))(
                      a2,
                      v16,
                      &pv);
          if ( started >= 0 )
          {
            started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD))(*(_QWORD *)a3 + 224LL))(
                        a3,
                        v31,
                        (unsigned int)pv);
            if ( started >= 0 )
            {
              started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 264LL))(
                          a2,
                          v16,
                          &pv);
              if ( started >= 0 )
              {
                started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD))(*(_QWORD *)a3 + 256LL))(
                            a3,
                            v31,
                            (unsigned int)pv);
                if ( started >= 0 )
                {
                  if ( (*(int (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 280LL))(
                         a2,
                         v16,
                         &pv) >= 0 )
                    started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID))(*(_QWORD *)a3 + 272LL))(
                                a3,
                                v31,
                                pv);
                  if ( started >= 0 )
                  {
                    if ( (*(int (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 296LL))(
                           a2,
                           v16,
                           &pv) >= 0 )
                      started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID))(*(_QWORD *)a3 + 288LL))(
                                  a3,
                                  v31,
                                  pv);
                    if ( started >= 0 )
                    {
                      started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 344LL))(
                                  a2,
                                  v16,
                                  &pv);
                      if ( started >= 0 )
                      {
                        started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD))(*(_QWORD *)a3 + 336LL))(
                                    a3,
                                    v31,
                                    (unsigned int)pv);
                        if ( started >= 0 )
                        {
                          started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 360LL))(
                                      a2,
                                      v16,
                                      &pv);
                          if ( started >= 0 )
                          {
                            started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD))(*(_QWORD *)a3 + 352LL))(
                                        a3,
                                        v31,
                                        (unsigned int)pv);
                            if ( started >= 0 )
                            {
                              started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 208LL))(
                                          a2,
                                          v16,
                                          &pv);
                              if ( started >= 0 )
                              {
                                started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, LPVOID))(*(_QWORD *)a3 + 216LL))(
                                            a3,
                                            v31,
                                            pv);
                                if ( started >= 0 )
                                  started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD))(*(_QWORD *)a3 + 88LL))(
                                              a3,
                                              v31);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_49;
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v26, 0LL);
    v13 = hdc;
    if ( !hdc )
    {
      if ( ResultFromKnownLastError() < 0 )
      {
LABEL_23:
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v26);
        goto LABEL_24;
      }
      v13 = hdc;
    }
    v14 = SelectObject(v13, h);
    v28.right = v22;
    v29 = v14;
    v28.bottom = v23;
    LOBYTE(pv) = 0;
    *(_QWORD *)&v28.left = 0LL;
    started = CAppSpaceElement::_PaintFromCache(this, a2, hdc, &v28, 0, 0, (bool *)&pv);
    if ( started >= 0 )
      started = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 320LL))(
                  a3,
                  v31,
                  v12,
                  ~(_WORD)v12 & 0x7800);
    SelectObject(v13, v29);
    goto LABEL_23;
  }
LABEL_49:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqqq(
      v8,
      &StartView_Cache_CopyBetweenCaches_Stop,
      *((const wchar_t **)this + 52),
      *((_DWORD *)this + 99),
      v16,
      v31);
  return (unsigned int)started;
}
