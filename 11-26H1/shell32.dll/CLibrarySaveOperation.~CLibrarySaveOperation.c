/*
 * XREFs of ??1CLibrarySaveOperation@@EEAA@XZ
 * Callers:
 *     ??_ECLibrarySaveOperation@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this, __int64 a2, __int64 a3)
{
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( *((_DWORD *)this + 5) )
  {
    if ( !*((_DWORD *)this + 4) )
    {
      if ( *((_QWORD *)this + 6) )
      {
        if ( *((_QWORD *)this + 7) )
        {
          if ( *((_QWORD *)this + 3) )
          {
            if ( (int)CLibrarySaveOperation::_EnsureRealItems(this, a2, a3) >= 0 )
            {
              pv = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 4) + 40LL))(
                     *((_QWORD *)this + 4),
                     2147581953LL,
                     &pv) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 6) + 96LL))(*((_QWORD *)this + 6), pv);
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 72LL))(*((_QWORD *)this + 6), 0LL);
                CoTaskMemFree(pv);
              }
            }
          }
        }
      }
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  *(_QWORD *)this = &CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
