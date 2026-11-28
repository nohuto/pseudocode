/*
 * XREFs of ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x180364830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803655C0 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x180366A28 (-_LeaveExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180368490 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 */

__int64 __fastcall CWSDPublisher::Unpublish(CWSDPublisher *this, struct IShellItemArray *a2)
{
  HRESULT Instance; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  struct IObjectArray *v9; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-Ch] BYREF

  Instance = CWSDPublisher::_EnterExclusive(this);
  if ( Instance < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x5Eu,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        Instance);
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_HomeGroupCollection,
                 0LL,
                 1u,
                 &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                 (LPVOID *)SecuritySet);
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x5Du,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectArray **))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   &v9);
      if ( Instance < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x5Cu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            Instance);
      }
      else
      {
        Instance = -2147467259;
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v11) >= 0 )
        {
          if ( v11 )
          {
            Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                         a2,
                         &v12);
            if ( Instance >= 0 )
            {
              v5 = v12;
              if ( v12 )
              {
                v6 = 0;
                Instance = -2147467259;
                if ( v11 )
                {
                  while ( 1 )
                  {
                    v7 = CWSDPublisher::_UnpublishFromHomegroup(this, v9, v6, a2, v5);
                    if ( v7 >= 0 )
                      Instance = v7;
                    if ( ++v6 >= v11 )
                      break;
                    v5 = v12;
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(struct IObjectArray *))v9->lpVtbl->Release)(v9);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CWSDPublisher::_LeaveExclusive(this);
  }
  return (unsigned int)Instance;
}
