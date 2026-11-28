/*
 * XREFs of ?GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z @ 0x180573960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x1800633B0 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutItemEnum::GetNextItem(__int64 a1, int a2, __int64 a3)
{
  int v5; // r14d
  int v6; // eax
  unsigned int v7; // r12d
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  struct IApplicationView *v11; // rdx
  ApplicationViewHelpers *v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  int v16; // [rsp+68h] [rbp+48h]
  ApplicationViewHelpers *v17; // [rsp+70h] [rbp+50h] BYREF

  v16 = a2;
  *(_DWORD *)(a3 + 56) = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)a3 = 0LL;
  SetRectEmpty((LPRECT)(a3 + 24));
  SetRectEmpty((LPRECT)(a3 + 40));
  v5 = -2147319765;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16));
  if ( v6 )
  {
    v7 = v6 - 1;
    while ( *(_DWORD *)(a1 + 32) <= v7 && v5 == -2147319765 )
    {
      v15 = 0LL;
      v8 = *(_QWORD *)(a1 + 16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 88LL))(
             v8,
             *(unsigned int *)(a1 + 32),
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             &v15) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        if ( (v9 & v16) != 0 )
        {
          v5 = 0;
          if ( v9 != 1 )
            goto LABEL_11;
          v17 = 0LL;
          v10 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          v5 = (*(__int64 (__fastcall **)(__int64, GUID *, ApplicationViewHelpers **))(*(_QWORD *)v10 + 40LL))(
                 v10,
                 &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                 &v17);
          if ( v5 >= 0 )
          {
            v12 = v17;
            *(_QWORD *)(a3 + 16) = v17;
            *(_QWORD *)(a3 + 8) = ApplicationViewHelpers::GetApplicationFromView(v12, v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          if ( v5 >= 0 )
          {
LABEL_11:
            v13 = v15;
            *(_QWORD *)a3 = v15;
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 48LL))(v13, 0LL, a3 + 24);
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, 1LL, a3 + 40);
            *(_DWORD *)(a3 + 56) = *(_DWORD *)(a1 + 32);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 24) == -1 )
        --*(_DWORD *)(a1 + 32);
      else
        ++*(_DWORD *)(a1 + 32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    }
  }
  return (unsigned int)v5;
}
