/*
 * XREFs of ?_DetermineAvailableLogoCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x18032947C
 * Callers:
 *     ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C (-_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishPagedInLogoCacheData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032B1D4 (-_PublishPagedInLogoCacheData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_DetermineAvailableLogoCachedData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  int v10; // esi
  __int64 v11; // rdi
  BOOL v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v17; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v18[4]; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned int v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF
  BOOL v25; // [rsp+A0h] [rbp+50h] BYREF

  v5 = a5;
  v10 = 0;
  *a5 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a3 + 504LL))(a3) )
  {
    v20 = 0LL;
    v11 = *(_QWORD *)(a1 + 88);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 104LL))(v11, &v20);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD **))(*(_QWORD *)v20 + 80LL))(v20, a2, &a5);
      if ( v10 >= 0 )
      {
        v12 = (a4 & 0x200) == 0;
        v25 = v12;
        if ( (a4 & 0x100) != 0 && (a4 & 0x200) == 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)v20 + 232LL))(
                  v20,
                  (unsigned int)a5,
                  &v25);
          v12 = v25;
        }
        if ( v10 >= 0 )
        {
          if ( v12 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 192LL))(
                    v20,
                    (unsigned int)a5,
                    &v22);
            if ( v10 >= 0 )
            {
              if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a3 + 688LL))(a3) )
                v23 = v22;
              else
                v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, &v23);
              if ( v10 >= 0 )
              {
                v17 = 0;
                v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20 + 96LL))(
                        v20,
                        (unsigned int)a5,
                        &v17);
                if ( v10 >= 0 )
                {
                  if ( v17 )
                  {
                    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v20 + 216LL))(
                            v20,
                            (unsigned int)a5,
                            v18);
                    if ( v10 >= 0 && (v18[0] & 0x40) != 0 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 496LL))(a3);
                      v13 = v22;
                      *v5 |= 2u;
                      if ( v23 != v13 )
                      {
                        v21 = 0LL;
                        v14 = *(_QWORD *)(a1 + 88);
                        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v21);
                        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 96LL))(v14, &v21);
                        if ( v10 >= 0 )
                        {
                          v10 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v21 + 80LL))(
                                  v21,
                                  a2,
                                  &v19);
                          if ( v10 >= 0 )
                          {
                            LOBYTE(v15) = 1;
                            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 512LL))(a3, v15);
                            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v21 + 208LL))(
                              v21,
                              v19,
                              0LL,
                              32LL);
                          }
                        }
                        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v21);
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
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
  }
  return (unsigned int)v10;
}
