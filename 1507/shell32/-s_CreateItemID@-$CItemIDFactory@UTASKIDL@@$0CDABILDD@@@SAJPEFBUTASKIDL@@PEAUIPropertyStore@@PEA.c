/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18038F048
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038CBEC (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?s_Alloc@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18038EFE0 (-s_Alloc@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3)
{
  int v3; // eax
  int v6; // esi
  _WORD *v7; // rax
  _WORD *v8; // rbx
  int v9; // eax
  __int128 v10; // xmm1
  void *v11; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v3 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v6 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v3 = Size;
  }
  v7 = CItemIDFactory<PCSETTINGIDL,2226236028>::s_Alloc((unsigned int)(v3 + 44) + 2LL);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 3) = 587303731;
    v7[5] = Size;
    v7[6] = 36;
    if ( a1 )
    {
      v9 = *(_DWORD *)(a1 + 32);
      v10 = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(v8 + 7) = *(_OWORD *)a1;
      *(_OWORD *)(v8 + 15) = v10;
      *(_DWORD *)(v8 + 23) = v9;
    }
    v11 = Src;
    if ( Src )
    {
      memcpy_0(v8 + 25, Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v8;
    v6 = 0;
  }
  else
  {
    v11 = Src;
    v6 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v6;
}
