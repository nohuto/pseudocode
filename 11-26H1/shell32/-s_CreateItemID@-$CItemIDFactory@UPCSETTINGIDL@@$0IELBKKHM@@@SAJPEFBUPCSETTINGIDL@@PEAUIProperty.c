/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18031F8F4
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031FA54 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::s_CreateItemID(
        _OWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3)
{
  int v3; // eax
  int v6; // ebx
  __int16 v7; // si
  size_t v8; // rdi
  char *v9; // rax
  char *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  void *Src; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v12 = 0LL;
    v6 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v12);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v12 + 40LL))(v12, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v3 = Size;
  }
  v7 = v3 + 24;
  v8 = (unsigned int)(v3 + 24) + 10LL;
  if ( v8 <= 0x10001 && (v9 = (char *)CoTaskMemAlloc((unsigned int)(v3 + 24) + 10LL), (v10 = v9) != 0LL) )
  {
    memset_0(v9, 0, v8);
    *(_WORD *)v10 = v8 - 2;
    *((_WORD *)v10 + 2) = v7 + 2;
    *(_DWORD *)(v10 + 6) = -2068731268;
    *((_WORD *)v10 + 5) = Size;
    *((_WORD *)v10 + 6) = 16;
    if ( a1 )
      *(_OWORD *)(v10 + 14) = *a1;
    if ( Src )
      memcpy_0(v10 + 30, Src, (unsigned int)Size);
    *a3 = v10;
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  CoTaskMemFree(Src);
  return (unsigned int)v6;
}
