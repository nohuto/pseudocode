/*
 * XREFs of ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18012D3D4
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077820 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::_UpdateInfoBars(__int64 a1, HDSA *a2, HDPA *a3)
{
  IUnknown *v3; // rcx
  HRESULT result; // eax
  int v7; // eax
  int v8; // esi
  int i; // ebx
  int v10; // esi
  int v11; // ebp
  PVOID v12; // rdi
  int v13; // ebx
  const void **v14; // rdx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+28h] [rbp-40h] BYREF

  v3 = *(IUnknown **)(a1 + 136);
  ppvOut = 0LL;
  result = IUnknown_QueryService(v3, &IID_IInfoBarHost, &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521, &ppvOut);
  if ( result >= 0 )
  {
    v7 = 0;
    if ( *a2 )
      v8 = *(_DWORD *)*a2;
    else
      v8 = 0;
    for ( i = 0; i < v8; ++i )
    {
      v14 = (const void **)*a2;
      v7 = -2147467259;
      v16 = 0LL;
      if ( !v14 )
        break;
      if ( *(int *)v14 <= 0 )
        break;
      memcpy_0(&v16, v14[1], *((unsigned int *)v14 + 5));
      v7 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v16);
      if ( v7 < 0 )
        break;
      if ( !DSA_DeleteItem(*a2, 0) )
      {
        v7 = -2147467259;
        break;
      }
      v7 = 0;
    }
    if ( *a3 )
      v10 = *(_DWORD *)*a3;
    else
      v10 = 0;
    v11 = 0;
    if ( v7 >= 0 )
    {
      do
      {
        if ( v11 >= v10 )
          break;
        v12 = DPA_DeletePtr(*a3, 0);
        v13 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v12);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v12 + 16LL))(v12);
        ++v11;
      }
      while ( v13 >= 0 );
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
