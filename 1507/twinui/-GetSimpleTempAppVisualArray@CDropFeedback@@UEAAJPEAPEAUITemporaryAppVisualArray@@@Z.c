/*
 * XREFs of ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804D49B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x180577720 (-CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualAr.c)
 */

__int64 __fastcall CDropFeedback::GetSimpleTempAppVisualArray(
        CDropFeedback *this,
        struct ITemporaryAppVisualArray **a2)
{
  const struct tagLOCAL_OBJECT_ENTRY *v4; // rcx
  int v5; // esi
  unsigned int v6; // r15d
  __int64 v7; // rdi
  struct ITemporaryAppVisual *v8; // rcx
  struct ITemporaryAppVisual *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+48h] BYREF
  struct ITemporaryAppVisualArray *v12; // [rsp+80h] [rbp+50h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v12);
  v12 = 0LL;
  v5 = FindObjectInListAndCallCreator(
         v4,
         &CLSID_TempAppVisualArray,
         &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd,
         (void **)&v12);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), &v11);
    v6 = 0;
    if ( v11 )
    {
      while ( v5 >= 0 )
      {
        v13 = 0LL;
        v7 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               v6,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &v13) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) != 1
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) != 2 )
        {
          v10[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
          if ( (**(int (__fastcall ***)(__int64, GUID *, struct ITemporaryAppVisual **))v13)(
                 v13,
                 &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
                 v10) >= 0 )
            v5 = CSimpleTempAppVisual_CreateAndAddToArray(v10[0], v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( ++v6 >= v11 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v5 >= 0 )
      {
        if ( this == (CDropFeedback *)40 )
          v8 = 0LL;
        else
          v8 = (CDropFeedback *)((char *)this - 16);
        v5 = CSimpleTempAppVisual_CreateAndAddToArray(v8, v12);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(struct ITemporaryAppVisualArray *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
          if ( v11 )
          {
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
            v5 = 0;
            *a2 = v12;
          }
          else
          {
            v5 = -2147023728;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
