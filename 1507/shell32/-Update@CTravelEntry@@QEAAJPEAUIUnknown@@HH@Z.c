/*
 * XREFs of ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800B3F40
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1800B3950 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18030E010 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z @ 0x18030ECF0 (-Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800B3C78 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x1800B4070 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x1800B4110 (-_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800B41B4 (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelEntry::Update(void **this, struct IUnknown *a2, int a3, int a4)
{
  int GlobalHandleForStream; // esi
  CTravelEntry *v9; // rcx
  bool v10; // zf
  int v11; // eax
  struct IPersistHistory *v13; // rdx
  struct IStream *v14; // [rsp+20h] [rbp-20h] BYREF
  struct IPersistHistory *v15; // [rsp+28h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 9) != 3 )
  {
    CTravelEntry::_Reset((CTravelEntry *)this);
    v14 = 0LL;
    GlobalHandleForStream = CTravelEntry::_UpdateFromTLClient((CTravelEntry *)this, a2, &v14, a4);
    if ( GlobalHandleForStream )
      goto LABEL_12;
    GlobalHandleForStream = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPersistHistory **))a2->lpVtbl->QueryInterface)(
                              a2,
                              &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                              &v15);
    if ( GlobalHandleForStream < 0 )
      goto LABEL_18;
    if ( a3 )
    {
      v13 = v15;
      *((_DWORD *)this + 9) = 2;
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream(v9, v13, &v14, a3);
      if ( GlobalHandleForStream >= 0 )
      {
        *((_DWORD *)this + 12) = 1;
        goto LABEL_8;
      }
      v11 = ((__int64 (__fastcall *)(struct IPersistHistory *, char *))v15->lpVtbl->GetPositionCookie)(
              v15,
              (char *)this + 76);
      *((_DWORD *)this + 12) = 0;
    }
    else
    {
      v10 = v14 == 0LL;
      *((_DWORD *)this + 9) = a4 != 0 ? 4 : 1;
      if ( !v10 )
      {
LABEL_8:
        if ( GlobalHandleForStream >= 0 )
        {
          if ( v14 )
            GlobalHandleForStream = CTravelEntry::_GetGlobalHandleForStream(v9, v14, this + 8);
        }
        ((void (__fastcall *)(struct IPersistHistory *))v15->lpVtbl->Release)(v15);
LABEL_12:
        if ( GlobalHandleForStream >= 0 )
        {
LABEL_13:
          SafeRelease<IShellItemArray>((__int64 *)&v14);
          return (unsigned int)GlobalHandleForStream;
        }
LABEL_18:
        CTravelEntry::_Reset((CTravelEntry *)this);
        goto LABEL_13;
      }
      v11 = CTravelEntry::_PersistHistoryToStream(v9, v15, &v14, 0);
    }
    GlobalHandleForStream = v11;
    goto LABEL_8;
  }
  return 0LL;
}
