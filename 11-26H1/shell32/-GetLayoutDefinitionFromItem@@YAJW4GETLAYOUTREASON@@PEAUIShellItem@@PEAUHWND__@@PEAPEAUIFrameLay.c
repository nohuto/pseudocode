/*
 * XREFs of ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18014BA48
 * Callers:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A988C (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18053FF00 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18014BC04 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18014BCCC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLayoutDefinitionFromItem(unsigned int a1, struct IShellItem *a2, __int64 a3, _QWORD *a4)
{
  struct IShellItem v5; // rax
  int CommonFrame; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5.lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  CommonFrame = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v5.lpVtbl->BindToHandler)(
                  a2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v12);
  if ( CommonFrame >= 0 )
  {
    v13 = 0LL;
    CommonFrame = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
                    v12,
                    a3,
                    &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
                    &v13);
    if ( CommonFrame >= 0 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v13 + 24LL))(
                      v13,
                      a1,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      if ( a1 )
      {
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        return (unsigned int)CommonFrame;
      }
      CommonFrame = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v12 + 64LL))(
                      v12,
                      a3,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v15 = 1;
      v16 = 0LL;
      if ( (int)GetShellFolderTypeFromItem(a2, &v16) >= 0 )
      {
        v14 = 0LL;
        if ( (int)SHGetFolderTypeDescription(&v16, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v14) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 72LL))(v14, &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      CommonFrame = CreateCommonFrame(v10, v15, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    goto LABEL_12;
  }
  return (unsigned int)CommonFrame;
}
