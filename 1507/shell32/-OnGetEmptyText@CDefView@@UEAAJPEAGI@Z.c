/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x180279A30
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, struct _GUID *a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  char *v13; // r8
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  LOWORD(a2->Data1) = 0;
  if ( (*((_DWORD *)this + 234) || *((_DWORD *)this + 138)) && *((_QWORD *)this + 64) )
  {
    v6 = *((_QWORD *)this + 64);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v6 + 24LL);
      if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0x65u, (_QWORD *)a3, a2);
      else
        v7(*((IUnknown ***)this + 64), 101u, (_QWORD *)a3, a2);
    }
  }
  else if ( !*((_DWORD *)this + 176) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 79) + 24LL))(
      *((_QWORD *)this + 79),
      15LL,
      &v15);
    if ( v15 )
    {
      v8 = *((_QWORD *)this + 64);
      if ( v8 )
      {
        v9 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v8 + 24LL);
        if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
          v10 = CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0x69u, (_QWORD *)v3, a2);
        else
          v10 = v9(*((IUnknown ***)this + 64), 105u, (_QWORD *)v3, a2);
      }
      else
      {
        v10 = -2147467263;
      }
      if ( v10 < 0 )
        LoadStringW(g_hinst, 0x3415u, (LPWSTR)a2, v3);
    }
    else
    {
      if ( !*((_QWORD *)this + 89) )
      {
        if ( *((_QWORD *)this + 64) )
        {
          v11 = *((_QWORD *)this + 64);
          if ( v11 )
          {
            v12 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v11 + 24LL);
            if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0x36u, (_QWORD *)v3, a2);
            else
              v12(*((IUnknown ***)this + 64), 54u, (_QWORD *)v3, a2);
          }
        }
      }
      v13 = (char *)*((_QWORD *)this + 89);
      if ( v13 )
        StringCchCopyW((char *)a2, v3, v13);
    }
  }
  return 0LL;
}
