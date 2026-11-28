/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18006B600
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18006B7D0 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     FilterOnAttributes @ 0x18006BABC (FilterOnAttributes.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006BCF4 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  int ShouldContinue; // esi
  unsigned int v8; // r14d
  struct _ITEMIDLIST_RELATIVE *v9; // rax
  unsigned int v10; // eax
  int v11; // r8d
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-18h] BYREF

  ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, struct IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
                     a3,
                     a2,
                     0LL,
                     3LL,
                     1,
                     &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                     &v15);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
    if ( ShouldContinue >= 0 )
    {
      v8 = 0;
      do
      {
        if ( (int)v8 >= v16 || *((_DWORD *)this + 26) && *a4 )
          break;
        ShouldContinue = CRunnableTask::ShouldContinue(this);
        if ( ShouldContinue >= 0 )
        {
          ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v8, v17);
          if ( ShouldContinue >= 0 )
          {
            ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                               a3,
                               v17,
                               &v14);
            if ( ShouldContinue >= 0 )
            {
              v9 = (struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
              v10 = SHGetAttributesWithBindCtx(a2, v9);
              if ( (unsigned int)FilterOnAttributes(v10, *((unsigned int *)this + 24), 1LL) )
              {
                *a4 = v11;
                if ( !*((_DWORD *)this + 26) )
                {
                  ShouldContinue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr((char *)this + 136);
                  if ( ShouldContinue >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
        }
        ++v8;
      }
      while ( ShouldContinue >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)ShouldContinue;
}
