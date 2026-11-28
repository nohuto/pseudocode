/*
 * XREFs of ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18036019C
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180368E50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18035FDD8 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180360A58 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180364688 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ConvertIDListEnumMode @ 0x1804F44D0 (ConvertIDListEnumMode.c)
 */

__int64 __fastcall FireNotificationFromChangeData(struct IShellFolder *a1, struct IPublicationServicesChangeData *a2)
{
  int IDListAndUserFromPayload; // r14d
  unsigned __int16 *v5; // r8
  ITEMIDLIST *v6; // rsi
  LPITEMIDLIST v7; // r15
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  void *v11; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v12; // [rsp+58h] [rbp-A8h] BYREF
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[40]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v15[264]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v16[528]; // [rsp+2A0h] [rbp+1A0h] BYREF

  IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, int *))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               &v13);
  if ( IDListAndUserFromPayload >= 0 )
  {
    IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, _BYTE *, __int64))(*(_QWORD *)a2 + 48LL))(
                                 a2,
                                 v14,
                                 16LL);
    if ( IDListAndUserFromPayload >= 0 )
    {
      IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 32LL))(
                                   a2,
                                   v15,
                                   260LL);
      if ( IDListAndUserFromPayload >= 0 )
      {
        IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, _BYTE *, __int64))(*(_QWORD *)a2 + 40LL))(
                                     a2,
                                     v16,
                                     260LL);
        if ( IDListAndUserFromPayload >= 0 )
        {
          v6 = 0LL;
          pv = 0LL;
          if ( (unsigned int)(v13 - 1) > 2 )
          {
            IDListAndUserFromPayload = -2147467259;
LABEL_23:
            if ( IDListAndUserFromPayload >= 0 )
            {
              TraceIDList(L"Sending SHCNE_UPDATEDIR to ", v6, v5);
              SHChangeNotify(4096, 0, v6, 0LL);
            }
            goto LABEL_25;
          }
          IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, LPVOID *))(*(_QWORD *)a2 + 56LL))(
                                       a2,
                                       &v12);
          if ( IDListAndUserFromPayload < 0 )
          {
LABEL_25:
            CoTaskMemFree(v6);
            return (unsigned int)IDListAndUserFromPayload;
          }
          IDListAndUserFromPayload = GetIDListAndUserFromPayload(a1, v14, v15, v12, 0, &pv, &ppidl);
          if ( IDListAndUserFromPayload < 0 )
          {
            v6 = (ITEMIDLIST *)pv;
            goto LABEL_21;
          }
          if ( ((v13 - 1) & 0xFFFFFFFD) == 0 )
          {
            v6 = (ITEMIDLIST *)pv;
            ILRemoveLastID((LPITEMIDLIST)pv);
            if ( (int)ConvertIDListEnumMode(0LL, v6, &v11) >= 0 )
            {
              CoTaskMemFree(v6);
              v6 = (ITEMIDLIST *)v11;
            }
            v7 = ppidl;
            if ( (int)FindFirstUsersFilesDescriptionForUser(
                        &ppidl->mkid.cb,
                        v15,
                        &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                        &pv) < 0 )
              ILRemoveLastID(v6);
            else
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            goto LABEL_19;
          }
          v7 = ppidl;
          if ( (int)FindFirstUsersFilesDescriptionForUser(
                      &ppidl->mkid.cb,
                      v15,
                      &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                      &v11) < 0 )
          {
            if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0LL, &ppidl) >= 0 )
            {
              CoTaskMemFree(pv);
              v6 = ppidl;
              goto LABEL_19;
            }
          }
          else
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v6 = (ITEMIDLIST *)pv;
LABEL_19:
          CoTaskMemFree(v7);
LABEL_21:
          CoTaskMemFree(v12);
          goto LABEL_23;
        }
      }
    }
  }
  return (unsigned int)IDListAndUserFromPayload;
}
