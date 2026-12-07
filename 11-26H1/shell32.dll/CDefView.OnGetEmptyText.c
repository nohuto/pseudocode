/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int16 *v9; // r8

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 250) || *((_DWORD *)this + 156)) && (v6 = *((_QWORD *)this + 73)) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(v6, 101LL, a3, a2);
  }
  else if ( !*((_DWORD *)this + 194) )
  {
    if ( (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 88), 15LL) )
    {
      v7 = *((_QWORD *)this + 73);
      if ( !v7
        || (*(int (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             105LL,
             v3,
             a2) < 0 )
      {
        LoadStringW(g_hinst, 0x3415u, a2, v3);
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 100) )
      {
        v8 = *((_QWORD *)this + 73);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v8 + 24LL))(
            v8,
            54LL,
            v3,
            a2);
        }
      }
      v9 = (unsigned __int16 *)*((_QWORD *)this + 100);
      if ( v9 )
      {
        StringCchCopyW(a2, v3, v9);
      }
    }
  }
  return 0LL;
}
