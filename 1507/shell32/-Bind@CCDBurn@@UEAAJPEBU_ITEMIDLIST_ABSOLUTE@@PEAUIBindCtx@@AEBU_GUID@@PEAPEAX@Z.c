/*
 * XREFs of ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F14A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F9100 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FA934 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CoCreateAndInitWithIDList @ 0x1804E8BD4 (CoCreateAndInitWithIDList.c)
 */

__int64 __fastcall CCDBurn::Bind(
        CCDBurn *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _GUID *v9; // r9
  int StagingFolder; // esi
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  BOOL v14[2]; // [rsp+40h] [rbp-28h] BYREF
  BOOL v15[2]; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  if ( (int)CoCreateAndInitWithIDList((_DWORD)this, (_DWORD)a2, (_DWORD)a2, (_DWORD)a4, (__int64)&v13) < 0 )
  {
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)((char *)this - 80), a3, a2, a4, a5);
  }
  else
  {
    StagingFolder = CCDBurn::_GetStagingFolder((CCDBurn *)((char *)this - 80), a3, a2, v9, (void **)v15);
    if ( StagingFolder >= 0 )
    {
      StagingFolder = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)v13 + 104LL))(
                        v13,
                        &CLSID_StagingFolder,
                        *(_QWORD *)v15,
                        0LL,
                        65280,
                        0);
      if ( StagingFolder >= 0 )
      {
        StagingFolder = CCDBurn::_GetCDFolder(
                          (CCDBurn *)((char *)this - 80),
                          a3,
                          a2,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)v14);
        if ( StagingFolder >= 0 )
        {
          StagingFolder = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)v13
                                                                                                  + 104LL))(
                            v13,
                            &CLSID_CDBurn,
                            *(_QWORD *)v14,
                            0LL,
                            64256,
                            0);
          if ( StagingFolder >= 0 )
            StagingFolder = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v13)(v13, a4, a5);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)StagingFolder;
}
