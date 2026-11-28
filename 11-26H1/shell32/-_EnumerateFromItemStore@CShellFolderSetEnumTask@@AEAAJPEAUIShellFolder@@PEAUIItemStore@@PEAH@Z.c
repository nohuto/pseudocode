/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18005FFB4
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1801BFCA0 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006017C (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  __int64 v4; // rax
  int ShouldContinue; // ebx
  unsigned int v11; // edi
  __int64 v12; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // rax
  struct IBindCtx *v14; // r8
  unsigned int v15; // eax
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  int v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h] BYREF

  v4 = *(_QWORD *)a3;
  v17 = 0LL;
  ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, struct IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(v4 + 72))(
                     a3,
                     a2,
                     0LL,
                     3LL,
                     1,
                     &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                     &v17);
  if ( ShouldContinue >= 0 )
  {
    v18 = 0;
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    if ( ShouldContinue >= 0 )
    {
      v11 = 0;
      do
      {
        if ( (int)v11 >= v18 || *((_DWORD *)this + 26) && *a4 )
          break;
        ShouldContinue = CRunnableTask::ShouldContinue(this);
        if ( ShouldContinue >= 0 )
        {
          v19 = 0LL;
          ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 32LL))(
                             v17,
                             v11,
                             &v19);
          if ( ShouldContinue >= 0 )
          {
            v12 = *(_QWORD *)a3;
            v16 = 0LL;
            ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, __int64 *, __int64 *))(v12 + 32))(
                               a3,
                               &v19,
                               &v16);
            if ( ShouldContinue >= 0 )
            {
              v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
              v15 = SHGetAttributesWithBindCtx(a2, v13, v14, 0x20480000u);
              if ( (unsigned int)FilterOnAttributes(v15, *((unsigned int *)this + 24), 1LL) )
              {
                *a4 = 1;
                if ( !*((_DWORD *)this + 26) )
                {
                  ShouldContinue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                     (char *)this + 136,
                                     v16);
                  if ( ShouldContinue >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
          }
        }
        ++v11;
      }
      while ( ShouldContinue >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)ShouldContinue;
}
