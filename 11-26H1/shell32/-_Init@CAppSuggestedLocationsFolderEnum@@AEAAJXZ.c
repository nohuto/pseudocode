/*
 * XREFs of ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x1801C0E2C
 * Callers:
 *     ?Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801C0DA0 (-Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1801C0FB0 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_Init(CAppSuggestedLocationsFolderEnum *this)
{
  __int64 result; // rax
  HDSA v3; // rax
  IUnknown *v4; // rcx
  int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  struct IEnumUnknown *v7; // [rsp+38h] [rbp-30h] BYREF
  struct IEnumUnknown *v8; // [rsp+40h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  if ( !*((_DWORD *)this + 10) )
  {
    *((_DWORD *)this + 10) = 1;
    v3 = DSA_Create(16, 6);
    *((_QWORD *)this + 4) = v3;
    if ( v3 )
    {
      v4 = (IUnknown *)*((_QWORD *)this + 2);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v4,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
             &ppvOut) >= 0 )
      {
        v6 = 0LL;
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
               &v6) >= 0 )
        {
          v7 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 1LL,
                 &GUID_00000100_0000_0000_c000_000000000046,
                 &v7) >= 0 )
          {
            v5 = CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v7, (unsigned int *)this + 12);
            ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
            if ( v5 >= 0 )
            {
              v8 = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v6 + 72LL))(
                     v6,
                     2LL,
                     &GUID_00000100_0000_0000_c000_000000000046,
                     &v8) >= 0 )
              {
                CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v8, (unsigned int *)this + 12);
                ((void (__fastcall *)(struct IEnumUnknown *))v8->lpVtbl->Release)(v8);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
