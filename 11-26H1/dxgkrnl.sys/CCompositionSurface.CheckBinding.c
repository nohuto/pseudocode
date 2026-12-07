/*
 * XREFs of ?CheckBinding@CCompositionSurface@@QEBA_N_KPEAW4CompositionBufferType@@PEAPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall CCompositionSurface::CheckBinding(
        CCompositionSurface *this,
        __int64 a2,
        enum CompositionBufferType *a3,
        HWND *a4,
        bool *a5)
{
  _BYTE *i; // rbx
  _BYTE *v7; // rdi

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  if ( *((_DWORD *)this + 30) )
  {
    for ( i = (_BYTE *)*((_QWORD *)this + 13); i != (char *)this + 104; i = *(_BYTE **)i )
    {
      v7 = i - 24;
      if ( *((_QWORD *)i - 1) == a2 )
      {
        *(_DWORD *)a3 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 8LL))(i - 24);
        *a4 = (HWND)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 32LL))(i - 24);
        *a5 = i[16];
        return 1;
      }
    }
  }
  return 0;
}
