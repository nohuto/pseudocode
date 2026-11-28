/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18045ACC8
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x18045A570 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045A808 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,602722783>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // r9
  int v8; // ebx
  __int64 v9; // rax
  __int16 v10; // r14
  __int64 v11; // rbx
  SIZE_T v12; // rdi
  void *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  void *Src; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0;
  *a3 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  v7 = a2;
  if ( !a2 )
  {
LABEL_5:
    v9 = (unsigned int)(v4 + 12);
    v10 = v9 + 2;
    if ( a4 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)a4 + 24LL))(
              a4,
              v9 + 2,
              a3,
              v7);
    }
    else
    {
      v12 = (unsigned int)v9 + 10LL;
      if ( v12 > 0x10001 )
        goto LABEL_14;
      v13 = CoTaskMemAlloc(v12);
      v11 = (__int64)v13;
      if ( v13 )
      {
        memset_0(v13, 0, v12);
        *(_WORD *)(v11 + 4) = v10;
        *(_WORD *)v11 = v12 - 2;
        goto LABEL_8;
      }
    }
    if ( v11 )
    {
LABEL_8:
      *(_DWORD *)(v11 + 6) = 602722783;
      *(_WORD *)(v11 + 10) = Size;
      *(_WORD *)(v11 + 12) = 4;
      if ( Src )
        memcpy_0((void *)(v11 + 18), Src, (unsigned int)Size);
      *a3 = v11;
      v8 = 0;
      goto LABEL_15;
    }
LABEL_14:
    v8 = -2147024882;
LABEL_15:
    CoTaskMemFree(Src);
    return (unsigned int)v8;
  }
  v15 = 0LL;
  v8 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v8 >= 0 )
    {
      v4 = Size;
      goto LABEL_5;
    }
  }
  return (unsigned int)v8;
}
