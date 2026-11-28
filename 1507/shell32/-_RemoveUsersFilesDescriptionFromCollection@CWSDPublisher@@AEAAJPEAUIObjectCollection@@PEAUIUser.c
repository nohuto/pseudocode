/*
 * XREFs of ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUsersFilesDescription@@@Z @ 0x180368120
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803687F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CWSDPublisher::_RemoveUsersFilesDescriptionFromCollection(
        CWSDPublisher *this,
        struct IObjectCollection *a2,
        struct IUnknown *a3)
{
  int v5; // eax
  unsigned int v6; // esi
  char v7; // r12
  unsigned int v8; // ebp
  int v9; // eax
  struct IUnknown *v11; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-50h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x46u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v5);
  }
  else
  {
    v7 = 0;
    v6 = -2147467259;
    v8 = 0;
    do
    {
      if ( v8 >= v12 )
        break;
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IUnknown **))a2->lpVtbl->GetAt)(
             a2,
             v8,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             &v11) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject(v11, a3) )
        {
          v7 = 1;
          v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->RemoveObjectAt)(a2, v8);
          v6 = v9;
          if ( v9 < 0
            && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x45u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v9);
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
      }
      ++v8;
    }
    while ( !v7 );
  }
  return v6;
}
