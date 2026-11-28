/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180450DE8
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180450910 (-QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // ebx
  LPVOID v7; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v10; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( *((_QWORD *)this + 18) )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 18))(
                           *((_QWORD *)this + 18),
                           a2,
                           a3);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 1LL, 4294967294LL);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      if ( *((LPVOID *)this + 18) != ppv )
      {
        v10 = ppv;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
        v10 = (LPVOID)*((_QWORD *)this + 18);
        *((_QWORD *)this + 18) = v7;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  if ( v6 >= 0 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 18))(
                           *((_QWORD *)this + 18),
                           a2,
                           a3);
  return (unsigned int)v6;
}
