/*
 * XREFs of ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x18010E290
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::Read(CDecodeStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v5; // rcx
  _QWORD *v9; // rdi
  HRESULT Error; // ebx
  __int64 v12; // rcx

  v5 = *((_QWORD *)this + 2);
  if ( v5
    && (v12 = *(_QWORD *)(v5 + 184)) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) == 1 )
  {
    return (unsigned int)-2147467260;
  }
  else
  {
    v9 = (_QWORD *)((char *)this + 8);
    if ( *((_QWORD *)this + 1) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *))(*(_QWORD *)*v9 + 24LL))(
                             *v9,
                             a2,
                             a3,
                             a4);
    if ( *((_WORD *)this + 20) )
    {
      if ( PathIsURLW((LPCWSTR)this + 20) )
      {
        Error = -2147467263;
      }
      else
      {
        Error = SHCreateStreamOnFileEx((LPCWSTR)this + 20, 0x40u, 0, 0, 0LL, (IStream **)this + 1);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 40LL))(
                    *v9,
                    *((_QWORD *)this + 4),
                    0LL,
                    0LL);
          if ( Error >= 0 )
          {
            if ( !*v9 )
              Error = ResultFromKnownLastError();
          }
          else
          {
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
          }
        }
      }
    }
    else
    {
      Error = -2147467259;
    }
    if ( Error >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *))(*(_QWORD *)*v9 + 24LL))(
                             *v9,
                             a2,
                             a3,
                             a4);
  }
  return (unsigned int)Error;
}
