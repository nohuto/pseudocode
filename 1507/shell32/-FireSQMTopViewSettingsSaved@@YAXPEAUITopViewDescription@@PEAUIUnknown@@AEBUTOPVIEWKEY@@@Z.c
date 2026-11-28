/*
 * XREFs of ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18029D0DC
 * Callers:
 *     SaveTopViewSettings @ 0x18029F820 (SaveTopViewSettings.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x18042B32C (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x180504E3C (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x180504EEC (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180504F90 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18050503C (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 */

void __fastcall FireSQMTopViewSettingsSaved(
        struct ITopViewDescription *a1,
        struct IUnknown *a2,
        const struct TOPVIEWKEY *a3)
{
  const struct _GUID *v6; // rdx
  unsigned int SQMIDForFolderTypeKind; // r15d
  struct IUnknown *v8; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r12d
  struct IUnknown *v10; // rdx
  unsigned int SQMIDForBrowserHost; // r13d
  const struct TOPVIEWKEY *v12; // rdx
  unsigned int SQMIDForTopView; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 v16; // rcx
  unsigned int SQMIDForPKEY; // r14d
  BOOL SecuritySet; // [rsp+20h] [rbp-B9h]
  int v19; // [rsp+24h] [rbp-B5h] BYREF
  int v20; // [rsp+28h] [rbp-B1h] BYREF
  _BYTE v21[4]; // [rsp+2Ch] [rbp-ADh] BYREF
  _BYTE v22[8]; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v23[24]; // [rsp+38h] [rbp-A1h] BYREF
  struct _tagpropertykey v24; // [rsp+50h] [rbp-89h] BYREF
  _DWORD v25[32]; // [rsp+70h] [rbp-69h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &TopView_Save) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(a3, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer((SQM *)a2, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost((SQM *)a2, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(a3, v12);
    v14 = *(_QWORD *)a1;
    v15 = -1;
    SecuritySet = SQMIDForTopView;
    v19 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v14 + 48))(a1, &v19);
    v16 = *(_QWORD *)a1;
    v20 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v16 + 40))(a1, &v20);
    SQMIDForPKEY = -1;
    memset(v23, 0, sizeof(v23));
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, __int64, _BYTE *))(*(_QWORD *)a1 + 64LL))(
           a1,
           v23,
           1LL,
           v21) >= 0 )
      SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)v23);
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, _BYTE *))(*(_QWORD *)a1 + 32LL))(
           a1,
           &v24,
           v22) >= 0 )
      v15 = GetSQMIDForPKEY(&v24);
    memset_0(v25, 0, sizeof(v25));
    v25[14] = SecuritySet;
    v25[0] = 1;
    v25[4] = 1;
    v25[8] = 1;
    v25[12] = 1;
    v25[16] = 1;
    v25[20] = 1;
    v25[24] = 1;
    v25[28] = 1;
    v25[18] = v20;
    v25[2] = SQMIDForFolderTypeKind;
    v25[6] = SQMIDForFolderTypeContainer;
    v25[10] = SQMIDForBrowserHost;
    v25[22] = v19;
    v25[26] = SQMIDForPKEY;
    v25[30] = v15;
    WinSqmAddToStream(0LL, 5205LL, 8LL, v25);
  }
}
