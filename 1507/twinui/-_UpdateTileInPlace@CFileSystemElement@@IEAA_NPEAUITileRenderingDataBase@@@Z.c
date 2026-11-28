/*
 * XREFs of ?_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z @ 0x180368E00
 * Callers:
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIItemImageHelper@@@?$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180363F44 (--$As@UIItemImageHelper@@@-$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_RestartCurrentLoadState@CFileSystemElement@@IEAAXXZ @ 0x180368658 (-_RestartCurrentLoadState@CFileSystemElement@@IEAAXXZ.c)
 *     ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198 (-_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

bool __fastcall CFileSystemElement::_UpdateTileInPlace(CFileSystemElement *this, struct ITileRenderingDataBase *a2)
{
  bool v3; // r13
  _QWORD *v5; // r12
  __int64 *v6; // r15
  __int64 v7; // rdi
  int v8; // eax
  char v9; // si
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  int v23; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0;
  if ( CFileSystemElement::_UsingDeferredImages(this) )
  {
    v5 = (_QWORD *)((char *)this + 744);
    if ( *((_QWORD *)this + 93) )
    {
      if ( *((_QWORD *)this + 56) )
      {
        v6 = (__int64 *)((char *)this + 752);
        if ( *((_QWORD *)this + 94) )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( (**(int (__fastcall ***)(struct ITileRenderingDataBase *, GUID *, __int64 *))a2)(
                 a2,
                 &GUID_8181db54_a6b1_4e67_a2ce_92a17e6a3d38,
                 &v17) < 0 )
          {
LABEL_38:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            return v3;
          }
          v7 = v17;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v24);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v24) < 0
            || (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v5 + 48LL))(*v5, v24, &v23) < 0
            || v23 )
          {
            goto LABEL_37;
          }
          v8 = *((_DWORD *)this + 208);
          if ( v8 != 3 )
          {
            if ( v8 == 4 )
              goto LABEL_16;
            if ( v8 <= 4 )
              goto LABEL_37;
            if ( v8 <= 6 )
              goto LABEL_15;
            if ( v8 != 7 )
            {
              if ( v8 == 8 )
              {
LABEL_15:
                v9 = 1;
                if ( (*((_BYTE *)this + 836) & 0x10) == 0 )
                {
LABEL_18:
                  v20 = 0LL;
                  v16 = 0LL;
                  v10 = v17;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v16) >= 0 )
                  {
                    v18 = 0LL;
                    if ( (int)Microsoft::WRL::ComPtr<IItemImageRenderer>::As<IItemImageHelper>(&v16, &v18) >= 0 )
                    {
                      v11 = v18;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                      (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 40LL))(
                        v11,
                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                        &v20);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                  }
                  v19 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
                  if ( (*(int (__fastcall **)(struct ITileRenderingDataBase *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                         a2,
                         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                         &v19) >= 0 )
                  {
                    if ( (v9 & 2) != 0 )
                    {
                      v18 = 0LL;
                      v21 = 0LL;
                      if ( (int)Microsoft::WRL::ComPtr<IItemImageRenderer>::As<IItemImageHelper>(
                                  (_QWORD *)this + 94,
                                  &v21) >= 0 )
                      {
                        v12 = v21;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v12 + 40LL))(
                               v12,
                               &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                               &v18) >= 0
                          && v18 == v20 )
                        {
                          v3 = (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 160LL))(v20, v24, *v5) >= 0;
                        }
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                    }
                    else
                    {
                      v3 = 1;
                    }
                    if ( v3 )
                    {
                      v13 = *((_DWORD *)this + 216);
                      if ( v13 )
                      {
                        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 104LL))(*v5, v13);
                        *((_DWORD *)this + 216) = 0;
                      }
                      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 93);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
                      Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=((char *)this + 744, &v24);
                      v14 = v16;
                      if ( *v6 != v16 )
                      {
                        v21 = v16;
                        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
                        v21 = *v6;
                        *v6 = v14;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                      }
                      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 92, &v19);
                      CFileSystemElement::_RestartCurrentLoadState(this);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                  goto LABEL_37;
                }
LABEL_16:
                v9 = 3;
                goto LABEL_18;
              }
LABEL_37:
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v24);
              goto LABEL_38;
            }
          }
          v9 = 1;
          goto LABEL_18;
        }
      }
    }
  }
  return v3;
}
