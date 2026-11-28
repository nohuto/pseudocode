/*
 * XREFs of ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180137760
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006EE70 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F6970 (-QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080730 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProfferService::QueryService(
        CProfferService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r11
  unsigned int v7; // r10d
  CDefView **v8; // rbx
  _QWORD *i; // rcx
  __int64 v10; // rax
  CDefView *v12; // rbx
  __int64 (__fastcall *v13)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v6 = 0LL;
  v7 = -2147467263;
  if ( v5 )
  {
    v8 = (CDefView **)*((_QWORD *)this + 1);
    for ( i = v8 + 1; ; i += 4 )
    {
      v10 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v10 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v10 )
        break;
      ++v6;
      v8 += 4;
      if ( v6 >= v5 )
        return v7;
    }
    v12 = *v8;
    v13 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL);
    if ( v13 == CDefView::QueryService )
      return (unsigned int)CDefView::QueryService(v12, a2, a3, a4);
    else
      return (unsigned int)v13(v12, a2, a3, a4);
  }
  return v7;
}
