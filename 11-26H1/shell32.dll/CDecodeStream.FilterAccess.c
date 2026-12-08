/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ
 * Callers:
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z
 *     ?Commit@CDecodeStream@@UEAAJK@Z
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z
 *     ?Revert@CDecodeStream@@UEAAJXZ
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

__int64 __fastcall CDecodeStream::FilterAccess(CDecodeStream *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  HRESULT v4; // ebx
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 184);
    if ( v6 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == 1 )
      {
        return 2147500036LL;
      }
    }
  }
  v3 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
  {
    return 0;
  }
  else if ( *((_WORD *)this + 20) )
  {
    if ( PathIsURLW((LPCWSTR)this + 20) )
    {
      return (unsigned int)-2147467263;
    }
    else
    {
      v4 = SHCreateStreamOnFileEx((LPCWSTR)this + 20, 0x40u, 0, 0, 0LL, (IStream **)this + 1);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v3 + 40LL))(
               *v3,
               *((_QWORD *)this + 4),
               0LL,
               0LL);
        if ( v4 >= 0 )
        {
          if ( !*v3 )
          {
            return (unsigned int)ResultFromKnownLastError();
          }
        }
        else
        {
          SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
