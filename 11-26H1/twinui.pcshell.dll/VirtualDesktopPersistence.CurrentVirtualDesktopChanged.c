/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemoteVirtualDesktop@VirtualDesktopPersistence@@AEAA_NPEAUIVirtualDesktop@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall VirtualDesktopPersistence::CurrentVirtualDesktopChanged(
        VirtualDesktopPersistence *this,
        __int64 (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct IVirtualDesktop *, GUID *, __int64 *); // rax
  int v5; // ebx
  __int64 v6; // rdx
  VirtualDesktopPersistence *v8; // rcx
  char v9; // r8
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD, const wchar_t *, int, __int128 *, __int64); // rbx
  __int64 v12; // rdx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  __int128 Buf1; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *a2;
  Buf1 = 0LL;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *), __int128 *))v2[4])(
         a2,
         &Buf1);
  if ( v5 < 0 )
  {
    v6 = 74LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( memcmp_0(&Buf1, &unk_1807FDFC8, 0x10uLL) )
  {
    v13 = 1;
    if ( !VirtualDesktopPersistence::IsRemoteVirtualDesktop(v8, a2) )
    {
      v10 = *((_QWORD *)this + 2);
      v13 = 0;
      v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, const wchar_t *, int, __int128 *, __int64))(*(_QWORD *)v10 + 32LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
        1u,
        v9);
      LOBYTE(v12) = 1;
      v5 = v11(v10, v12, 0LL, L"CurrentVirtualDesktop", 3, &Buf1, 16LL);
      if ( v5 < 0 )
      {
        v6 = 85LL;
        goto LABEL_3;
      }
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const WCHAR *, int, int *, __int64))(**((_QWORD **)this + 2)
                                                                                               + 32LL))(
           *((_QWORD *)this + 2),
           0LL,
           0LL,
           L"IsCurrentVDRemote",
           4,
           &v13,
           4LL);
    if ( v5 < 0 )
    {
      v6 = 88LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
