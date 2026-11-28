/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801025A8
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180102800 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1800F2DF0 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180103820 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180103B64 (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180104A6C (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180104B0C (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, const struct _GUID *a2)
{
  ULONG (__stdcall *Release)(IUnknown *); // rbp
  const WCHAR *i; // rdx
  const unsigned __int16 *v6; // rax
  int (*v7)(CACLIShellFolder *__hidden, const unsigned __int16 *); // rdi
  struct ICancelMethodCalls *v8; // [rsp+20h] [rbp-D8h] BYREF
  _WORD v9[68]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int16 *v10; // [rsp+B8h] [rbp-40h]
  int v11; // [rsp+C0h] [rbp-38h]

  if ( *((_QWORD *)this + 3) )
  {
    if ( (int)CCancelWithEvent_CreateInstance(*((HANDLE *)this + 4), a2, (void **)&v8) >= 0 )
    {
      IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), v8);
      Release = v8->lpVtbl->Release;
      if ( (char *)Release == (char *)CCancelWithEvent::Release )
        CCancelWithEvent::Release((CCancelWithEvent *)v8);
      else
        ((void (__fastcall *)(struct ICancelMethodCalls *))Release)(v8);
    }
    if ( LOWORD(a2->Data1) )
    {
      for ( i = (const WCHAR *)a2 + lstrlenW((LPCWSTR)a2); ; i = v6 )
      {
        v6 = CharPrevW((LPCWSTR)a2, i);
        if ( v6 == (const unsigned __int16 *)a2 || *v6 == 92 )
          break;
        if ( *v6 == 47 )
          goto LABEL_10;
      }
      if ( *v6 != 92 && *v6 != 47 )
        goto LABEL_14;
LABEL_10:
      v9[0] = 0;
      v11 = 65;
      v10 = v9;
      if ( (int)ShStrW::SetStr((ShStrW *)v9, (const unsigned __int16 *)a2, ((char *)v6 - (char *)a2 + 2) >> 1) >= 0 )
      {
        v7 = *(int (**)(CACLIShellFolder *__hidden, const unsigned __int16 *))(**((_QWORD **)this + 3) + 24LL);
        if ( v7 == CACLIShellFolder::Expand )
          CACLIShellFolder::Expand(*((CACLIShellFolder **)this + 3), v10);
        else
          ((void (__fastcall *)(_QWORD, unsigned __int16 *))v7)(*((_QWORD *)this + 3), v10);
      }
      ShStrW::Reset((ShStrW *)v9);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &pvParam);
    }
LABEL_14:
    IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), 0LL);
  }
}
