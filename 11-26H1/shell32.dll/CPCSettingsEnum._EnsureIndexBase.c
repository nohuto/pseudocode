/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // ebp
  unsigned int *v8; // r14
  unsigned int v9; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, GUID *, struct IItem **); // rbx
  bool v13; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-64h] BYREF
  struct IItem *v15; // [rsp+38h] [rbp-60h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    v14 = 0;
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(
                        *(_QWORD *)(a1 + 80),
                        &v14);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 >= v7 )
        {
LABEL_7:
          v8 = (unsigned int *)(a1 + 116);
          while ( 1 )
          {
            v9 = *v8;
            if ( *v8 >= *(_DWORD *)(a1 + 112) )
            {
              break;
            }
            if ( !a2 || a3 >= v7 )
            {
              v15 = 0LL;
              v10 = *(_QWORD *)(a1 + 80);
              v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v10 + 56LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              ItemFilterState = v11(v10, v14, *v8, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v15);
              if ( ItemFilterState >= 0 )
              {
                v13 = 0;
                ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v15, &v13);
                if ( ItemFilterState >= 0 && !v13 )
                {
                  if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add(a1 + 96, (_DWORD *)(a1 + 116)) )
                  {
                    ItemFilterState = 0;
                    ++v7;
                  }
                  else
                  {
                    ItemFilterState = -2147024882;
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              v9 = ++*v8;
              if ( ItemFilterState >= 0 )
              {
                continue;
              }
            }
            if ( ItemFilterState < 0 )
            {
              return (unsigned int)ItemFilterState;
            }
            break;
          }
          if ( a2 )
          {
            if ( a3 >= v7 )
            {
              return (unsigned int)-2147024809;
            }
          }
          else if ( *(_DWORD *)(a1 + 112) != v9 )
          {
            return (unsigned int)-2147024809;
          }
          return 0;
        }
      }
      else if ( *(_DWORD *)(a1 + 112) != *(_DWORD *)(a1 + 116) )
      {
        goto LABEL_7;
      }
    }
  }
  return (unsigned int)ItemFilterState;
}
