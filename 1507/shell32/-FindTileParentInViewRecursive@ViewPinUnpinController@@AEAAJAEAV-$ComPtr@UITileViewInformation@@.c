/*
 * XREFs of ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x1805BE878
 * Callers:
 *     ?FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z @ 0x1805BE7AC (-FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z.c)
 *     ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x1805BE878 (-FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileViewInformation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CompareTileWithId@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@AEAU_GUID@@PEA_N@Z @ 0x1805BD888 (-CompareTileWithId@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@AEAU_GU.c)
 *     ?FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAU_GUID@@PEAU5@@Z @ 0x1805BE878 (-FindTileParentInViewRecursive@ViewPinUnpinController@@AEAAJAEAV-$ComPtr@UITileViewInformation@@.c)
 */

__int64 __fastcall ViewPinUnpinController::FindTileParentInViewRecursive(__int64 a1, _QWORD *a2, _QWORD *a3, GUID *a4)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi
  int TileParentInViewRecursive; // eax
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  _QWORD *v23; // [rsp+68h] [rbp+30h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp+38h]
  __int64 v25; // [rsp+78h] [rbp+40h] BYREF

  v24 = a3;
  v23 = a2;
  v20[0] = 0LL;
  *a4 = GUID_NULL;
  v5 = *a2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    do
    {
      v8 = v20[0];
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v19) )
        goto LABEL_11;
      LOBYTE(v25) = 0;
      v10 = ViewPinUnpinController::CompareTileWithId(v9, &v19, v24, (bool *)&v25);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 576LL;
        goto LABEL_10;
      }
    }
    while ( !(_BYTE)v25 );
    v10 = (*(__int64 (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)*v23 + 40LL))(*v23, a4);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 579LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_24;
    }
LABEL_11:
    v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v12 )
    {
LABEL_23:
      v7 = 0;
    }
    else
    {
      v25 = 0LL;
      v13 = *v23;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v25);
      v7 = v14;
      if ( v14 >= 0 )
      {
        v23 = 0LL;
        while ( 1 )
        {
          v15 = v25;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v15 + 24LL))(v15, &v23) )
          {
LABEL_22:
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
            goto LABEL_23;
          }
          TileParentInViewRecursive = ViewPinUnpinController::FindTileParentInViewRecursive(
                                        a1,
                                        &v23,
                                        v24,
                                        a4,
                                        v19,
                                        v20[0]);
          v7 = TileParentInViewRecursive;
          if ( TileParentInViewRecursive < 0 )
            break;
          v17 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v17 = *(_QWORD *)a4->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v17 )
            goto LABEL_22;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x250,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)TileParentInViewRecursive);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x24C,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v14);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x23B,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
  return v7;
}
