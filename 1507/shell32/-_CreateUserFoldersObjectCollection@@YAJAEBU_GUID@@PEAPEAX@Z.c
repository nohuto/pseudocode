/*
 * XREFs of ?_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180558CFC
 * Callers:
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x1805589B8 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_d @ 0x1803697A8 (WPP_SF__guid_d.c)
 *     ?_AddUserLibrariesToObjectCollection@@YA_NPEAUIObjectCollection@@@Z @ 0x180558AFC (-_AddUserLibrariesToObjectCollection@@YA_NPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall _CreateUserFoldersObjectCollection(struct IObjectCollection *a1, void **a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // esi
  char v5; // r14
  __int64 *v6; // rsi
  __int64 v7; // r15
  char v8; // al
  struct IObjectCollection *ppv; // [rsp+60h] [rbp+8h] BYREF
  void *SecuritySet; // [rsp+70h] [rbp+18h] BYREF

  ppv = a1;
  Instance = SHCoCreateInstance(
               0LL,
               &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x17u,
        (__int64)&WPP_ade4458d796823820d0a1b5b5047e754_Traceguids,
        Instance);
  }
  else
  {
    v5 = 0;
    v6 = (__int64 *)&off_1806B35B0;
    v7 = 2LL;
    do
    {
      if ( SHGetKnownFolderItem(
             (const KNOWNFOLDERID *const)*v6,
             KF_FLAG_INIT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &SecuritySet) < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          WPP_SF__guid_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x16u,
            (__int64)&WPP_ade4458d796823820d0a1b5b5047e754_Traceguids,
            *v6);
      }
      else
      {
        if ( ((int (__fastcall *)(struct IObjectCollection *, void *))ppv->lpVtbl->AddObject)(ppv, SecuritySet) < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            WPP_SF__guid_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x15u,
              (__int64)&WPP_ade4458d796823820d0a1b5b5047e754_Traceguids,
              *v6);
        }
        else
        {
          v5 = 1;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = _AddUserLibrariesToObjectCollection(ppv);
    if ( v5 || v8 )
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
             ppv,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
    else
      v4 = -2147467259;
    ((void (__fastcall *)(struct IObjectCollection *))ppv->lpVtbl->Release)(ppv);
  }
  return v4;
}
