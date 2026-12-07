/*
 * XREFs of ?Execute@CRunAsNewUser@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRunAsNewUser::Execute(unsigned __int16 **this, __int64 a2, const struct _GUID *a3)
{
  int SelectedItem; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdi
  unsigned __int64 v7; // r10
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF

  v12 = 0LL;
  SelectedItem = CExecuteCommandBase::_GetSelectedItem((CExecuteCommandBase *)(this - 2), 0LL, a3, &v12);
  if ( SelectedItem >= 0 )
  {
    pv = 0LL;
    SelectedItem = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                     v12,
                     2147647488LL,
                     &pv);
    if ( SelectedItem < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      return (unsigned int)SelectedItem;
    }
    v5 = (unsigned __int16 *)operator new(0xC80uLL);
    v6 = v5;
    if ( !v5 )
    {
      SelectedItem = -2147024882;
      goto LABEL_18;
    }
    SelectedItem = StringCchCopyW(v5 + 56, 0x104uLL, (unsigned __int16 *)pv);
    if ( SelectedItem < 0 )
    {
      goto LABEL_16;
    }
    v8 = v6 + 316;
    if ( (*((_BYTE *)this + 28) & 4) != 0 )
    {
      SelectedItem = StringCchCopyW(v8, 0x400uLL, this[7]);
      if ( SelectedItem < 0 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      *v8 = 0;
    }
    v9 = v6 + 1340;
    if ( *((char *)this + 28) >= 0 )
    {
      *v9 = 0;
    }
    else
    {
      SelectedItem = StringCchCopyW(v9, v7, this[8]);
      if ( SelectedItem < 0 )
      {
        goto LABEL_16;
      }
    }
    if ( SHCreateThread(CRunAsNewUser::s_RunAsThreadProc, v6, 0xCu, 0LL) )
    {
      SelectedItem = 0;
    }
    else
    {
      SelectedItem = ResultFromKnownLastError();
      if ( SelectedItem < 0 )
      {
LABEL_16:
        operator delete(v6, (const struct std::nothrow_t *)0xC80);
      }
    }
LABEL_18:
    CoTaskMemFree(pv);
    goto LABEL_19;
  }
  return (unsigned int)SelectedItem;
}
