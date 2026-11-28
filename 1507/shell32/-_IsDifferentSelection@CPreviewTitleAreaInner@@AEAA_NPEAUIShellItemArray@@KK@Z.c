/*
 * XREFs of ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x1803DC7A0
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180020090 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CPreviewTitleAreaInner::_IsDifferentSelection(
        CPreviewTitleAreaInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int a4)
{
  bool v7; // si
  unsigned int v8; // r14d
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF
  int v12; // [rsp+30h] [rbp-48h] BYREF

  v7 = 1;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 32) )
    {
      if ( a4 == *((_DWORD *)this + 61) )
      {
        v7 = 0;
        if ( a4 )
        {
          v8 = 0;
          do
          {
            if ( v8 >= a3 )
              break;
            v7 = 1;
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, v8, &v11) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 32) + 64LL))(
                     *((_QWORD *)this + 32),
                     v8,
                     &v10) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v11 + 56LL))(
                       v11,
                       v10,
                       0x80000000LL,
                       &v12) >= 0 )
                  v7 = v12 != 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v8;
          }
          while ( !v7 );
        }
      }
    }
  }
  else if ( !*((_QWORD *)this + 32) && a4 == *((_DWORD *)this + 61) )
  {
    return a3 != *((_DWORD *)this + 62);
  }
  return v7;
}
