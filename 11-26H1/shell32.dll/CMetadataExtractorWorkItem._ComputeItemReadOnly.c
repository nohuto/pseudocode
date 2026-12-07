/*
 * XREFs of ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CMetadataExtractorWorkItem::_ComputeItemReadOnly(
        CMetadataExtractorWorkItem *this,
        struct IShellItemArray *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  unsigned int v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 29) )
  {
    *((_DWORD *)this + 29) = 2;
    v8 = 0;
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v8) >= 0 )
    {
      v4 = v8;
      if ( v8 >= 0x64 )
      {
        v4 = 100;
        v8 = 100;
      }
      v5 = 0;
      if ( *((_DWORD *)this + 29) == 2 )
      {
        while ( v5 < v4 )
        {
          v10 = 0LL;
          GetItemAt = a2->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a2, v5, &v10) >= 0 )
          {
            v9 = 0;
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 48LL))(v10, 0x40000LL, &v9) < 0
              || (v9 & 0x40000) != 0 )
            {
              *((_DWORD *)this + 29) = 1;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          ++v5;
          if ( *((_DWORD *)this + 29) != 2 )
          {
            break;
          }
          v4 = v8;
        }
      }
    }
  }
  return *((_DWORD *)this + 29) == 1;
}
