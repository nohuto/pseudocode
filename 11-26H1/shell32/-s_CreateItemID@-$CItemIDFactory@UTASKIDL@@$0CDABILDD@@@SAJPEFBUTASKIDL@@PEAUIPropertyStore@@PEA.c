/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180401CE4
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FFE50 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3)
{
  int v3; // eax
  int v6; // ebx
  __int16 v7; // si
  size_t v8; // rdi
  char *v9; // rax
  char *v10; // rbx
  int v11; // eax
  __int128 v12; // xmm1
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  void *Src; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v6 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v3 = Size;
  }
  v7 = v3 + 44;
  v8 = (unsigned int)(v3 + 44) + 10LL;
  if ( v8 <= 0x10001 && (v9 = (char *)CoTaskMemAlloc((unsigned int)(v3 + 44) + 10LL), (v10 = v9) != 0LL) )
  {
    memset_0(v9, 0, v8);
    *(_WORD *)v10 = v8 - 2;
    *((_WORD *)v10 + 2) = v7 + 2;
    *(_DWORD *)(v10 + 6) = 587303731;
    *((_WORD *)v10 + 5) = Size;
    *((_WORD *)v10 + 6) = 36;
    if ( a1 )
    {
      v11 = *(_DWORD *)(a1 + 32);
      v12 = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(v10 + 14) = *(_OWORD *)a1;
      *(_OWORD *)(v10 + 30) = v12;
      *(_DWORD *)(v10 + 46) = v11;
    }
    if ( Src )
      memcpy_0(v10 + 50, Src, (unsigned int)Size);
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
