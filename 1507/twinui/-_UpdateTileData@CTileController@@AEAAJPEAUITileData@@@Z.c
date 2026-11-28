/*
 * XREFs of ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C
 * Callers:
 *     _lambda_bf31021b49b3d8b2a49fa29b9aaca043_::operator() @ 0x18058B550 (_lambda_bf31021b49b3d8b2a49fa29b9aaca043_--operator().c)
 *     ?OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z @ 0x18058E270 (-OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802DE654 (-_EnsureSet@-$CSimpleHashTable@PEAVElement@DirectUI@@_NV-$CDefaultHashPolicy@PEAVElement@DirectU.c)
 *     ??$As@UITileRenderingData@@@?$ComPtr@UITileRenderingDataBase@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Details@12@@Z @ 0x18058A238 (--$As@UITileRenderingData@@@-$ComPtr@UITileRenderingDataBase@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z @ 0x18059204C (-_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A11C (-s_LookupEntry@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I.c)
 *     ?UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x18059A474 (-UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CTileController::_UpdateTileData(CTileController *this, struct ITileData *a2)
{
  DWORD v4; // eax
  __int64 v5; // rdi
  DWORD v6; // r15d
  __int64 v7; // rdi
  int v8; // eax
  int v9; // r12d
  __int64 v10; // r8
  char v11; // al
  _DWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  DWORD v16; // [rsp+50h] [rbp-69h] BYREF
  FILETIME FileTime1; // [rsp+58h] [rbp-61h] BYREF
  __int64 v18; // [rsp+60h] [rbp-59h] BYREF
  __int64 v19; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-49h] BYREF
  int v21; // [rsp+78h] [rbp-41h] BYREF
  __int64 v22; // [rsp+80h] [rbp-39h]
  __int64 v23; // [rsp+88h] [rbp-31h]
  int v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+94h] [rbp-25h]
  int v26; // [rsp+98h] [rbp-21h]
  int v27; // [rsp+9Ch] [rbp-1Dh]
  int v28; // [rsp+A0h] [rbp-19h]
  int v29; // [rsp+A4h] [rbp-15h]
  __int64 v30; // [rsp+A8h] [rbp-11h]
  _QWORD v31[2]; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v32[2]; // [rsp+C0h] [rbp+7h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ITileData *))(*(_QWORD *)a2 + 24LL))(a2);
  v5 = *((_QWORD *)this + 18);
  v6 = v4;
  v16 = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 600LL))(v5);
  v7 = *((_QWORD *)this + 18);
  v21 = 0;
  v26 = -1;
  v27 = -1;
  v22 = 0LL;
  v25 = 1;
  v29 = 1;
  v23 = 0LL;
  v24 = 0;
  v28 = 0;
  v30 = 0LL;
  v32[0] = 0LL;
  v32[1] = 0LL;
  v31[0] = 0LL;
  v31[1] = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
    v7,
    v6,
    1LL,
    &v21,
    0LL,
    0LL);
  if ( *((_DWORD *)this + 68) != (*(unsigned int (__fastcall **)(struct ITileData *))(*(_QWORD *)a2 + 24LL))(a2) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD *, _QWORD))(**((_QWORD **)this + 18) + 32LL))(
      *((_QWORD *)this + 18),
      v6,
      1LL,
      0LL,
      v32,
      0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 18) + 32LL))(
      *((_QWORD *)this + 18),
      v6,
      2LL,
      0LL,
      0LL,
      v31);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 18) + 128LL))(
         *((_QWORD *)this + 18),
         v6,
         &v20);
  v19 = 0LL;
  v9 = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v9 = (*(__int64 (__fastcall **)(struct ITileData *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v19);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, FILETIME *))(**((_QWORD **)this + 10) + 64LL))(
        *((_QWORD *)this + 10),
        1LL,
        0LL,
        &FileTime1);
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD *, _QWORD *, int, __int64))(**((_QWORD **)this + 10) + 256LL))(
             *((_QWORD *)this + 10),
             v6,
             v20,
             v22,
             v23,
             v32,
             v31,
             v24,
             v19);
      if ( v9 >= 0 )
      {
        LOBYTE(v10) = (int)CSet<unsigned int>::Contains((__int64 *)this + 28, (__int64)&v16) >= 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 10) + 840LL))(
          *((_QWORD *)this + 10),
          v6,
          v10);
      }
      (*(void (__fastcall **)(_QWORD, FILETIME *))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10), &FileTime1);
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<ITileRenderingDataBase>::As<ITileRenderingData>(&v19, &v18) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v18 + 80LL))(v18, &v16);
          if ( v9 >= 0 )
          {
            v11 = v16;
            if ( (v16 & 2) != 0 )
            {
              if ( (v16 & 8) != 0 )
              {
                FileTime1.dwLowDateTime = v6;
                if ( (int)CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)this + 416) >= 0 )
                {
                  v12 = (_DWORD *)CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                                    *((_QWORD *)this + 54),
                                    *((unsigned int *)this + 105),
                                    &FileTime1);
                  if ( *v12 == 1 )
                  {
                    *v12 = 2;
                    ++*((_DWORD *)this + 106);
                    --*((_DWORD *)this + 104);
                  }
                }
              }
              CTileController::_UpdateFullyRenderedTiles(this, v6);
              v11 = v16;
            }
            v13 = *((_QWORD *)this + 10);
            if ( v13 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 648LL))(*((_QWORD *)this + 10), v6);
              v11 = v16;
            }
            if ( (v11 & 8) != 0 )
            {
              v14 = *((_QWORD *)this + 10);
              if ( v14 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 848LL))(*((_QWORD *)this + 10));
                v11 = v16;
              }
            }
            FileTime1 = 0LL;
            if ( (v11 & 0x78) != 0 )
              (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v18 + 168LL))(v18, &FileTime1);
            CTileExpirationStatusMap::UpdateTile((CTileController *)((char *)this + 352), v6, &FileTime1);
            (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v18 + 152LL))(v18, &FileTime1);
            CTileExpirationStatusMap::UpdateTile((CTileController *)((char *)this + 384), v6, &FileTime1);
          }
          CTileController::_UpdateTileTimers((__int64)this, 3, 0);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v9;
}
