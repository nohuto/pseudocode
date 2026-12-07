/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z
 * Callees:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, struct _GUID *a2)
{
  const WCHAR *i; // rdx
  const unsigned __int16 *v5; // rax
  struct ICancelMethodCalls *v6; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 *v7[17]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 **v8; // [rsp+B8h] [rbp-30h]
  int v9; // [rsp+C0h] [rbp-28h]

  if ( *((_QWORD *)this + 3) )
  {
    v6 = 0LL;
    if ( (int)CCancelWithEvent_CreateInstance(*((HANDLE *)this + 4), a2, (void **)&v6) >= 0 )
    {
      IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), v6);
      ((void (__fastcall *)(struct ICancelMethodCalls *))v6->lpVtbl->Release)(v6);
    }
    if ( LOWORD(a2->Data1) )
    {
      for ( i = (const WCHAR *)a2 + lstrlenW((LPCWSTR)a2); ; i = v5 )
      {
        v5 = CharPrevW((LPCWSTR)a2, i);
        if ( v5 == (const unsigned __int16 *)a2 )
        {
          break;
        }
        if ( *v5 == 47 )
        {
          goto LABEL_13;
        }
        if ( *v5 == 92 )
        {
          break;
        }
      }
      if ( *v5 != 47 && *v5 != 92 )
      {
        goto LABEL_16;
      }
LABEL_13:
      LOWORD(v7[0]) = 0;
      v8 = v7;
      v9 = 65;
      if ( ShStrW::SetStr(v7, (unsigned __int16 *)a2, ((char *)(v5 + 1) - (char *)a2) >> 1) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 3) + 24LL))(
          *((_QWORD *)this + 3),
          v8);
      }
      ShStrW::Reset((ShStrW *)v7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &pszStart);
    }
LABEL_16:
    IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), 0LL);
  }
}
