/*
 * XREFs of ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180366B30
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x180363370 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x18035F720 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x18035FB08 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x180363B58 (-Release@CItemSidMapping@@QEAAKXZ.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18036474C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x180365614 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_ddd @ 0x1803697EC (WPP_SF_ddd_ea_1803697EC.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     MapLocalToNetworkItem @ 0x18050BB7C (MapLocalToNetworkItem.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CWSDPublisher::_PopulateSids(
        __int64 a1,
        struct IObjectArray *a2,
        unsigned int a3,
        const struct _GUID *a4,
        unsigned int a5,
        _QWORD *a6)
{
  _QWORD *v6; // r13
  const struct _GUID *v7; // r15
  CWSDPublisher *v10; // rcx
  int v11; // esi
  HRESULT v12; // eax
  unsigned int i; // r14d
  int v14; // r8d
  int Related; // eax
  CItemSidMapping *v16; // r12
  __int64 v17; // rdx
  unsigned int v18; // r15d
  int v19; // eax
  __int64 v20; // rdx
  CItemSidMapping **v21; // rdx
  LPVOID v22; // rdi
  CItemSidMapping *v24; // [rsp+30h] [rbp-49h] BYREF
  const struct _GUID *v25; // [rsp+38h] [rbp-41h]
  _QWORD *v26; // [rsp+40h] [rbp-39h]
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-29h] BYREF
  struct IShellItem *v29; // [rsp+58h] [rbp-21h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  struct IEnumString *v32; // [rsp+70h] [rbp-9h] BYREF
  struct IShellItem *v33; // [rsp+78h] [rbp-1h] BYREF
  unsigned int v34; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v35[4]; // [rsp+84h] [rbp+Bh] BYREF

  v6 = a6;
  v7 = a4;
  v26 = a6;
  v25 = a4;
  v10 = (CWSDPublisher *)WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x21u, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
  v11 = CWSDPublisher::_EnumerateHomegroupSids(v10, a2, a3, a4, (void **)&v32);
  if ( v11 >= 0 )
  {
    ppv = 0LL;
    v12 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_cdf7745a_45b2_456e_8646_ab0c204404f9, &ppv);
    v11 = v12;
    if ( v12 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x22u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v12);
    }
    for ( i = 0; v11 >= 0 && i < a5; ++i )
    {
      v11 = (*(__int64 (__fastcall **)(const struct _GUID *, _QWORD, struct IShellItem **))(*(_QWORD *)&v7->Data1 + 64LL))(
              v7,
              i,
              &v29);
      if ( v11 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x27u,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            i);
      }
      else
      {
        v11 = CItemSidMapping_CreateInstance(v29, &v24);
        if ( v11 >= 0 )
        {
          Related = _GetRelatedItem<IIdentityName>(
                      (_DWORD)v29,
                      0,
                      v14,
                      (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (__int64)SecuritySet);
          v16 = v24;
          v11 = Related;
          if ( Related < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
            {
              WPP_SF_dD(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0x25u,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                i);
            }
          }
          else
          {
            TraceShellItem(
              L"CWSDPublisher::_PopulateSids: Checking shared status of ",
              *(struct IShellItem **)SecuritySet,
              (unsigned __int16 *)&pvParam);
            if ( (int)MapLocalToNetworkItem(*(_QWORD *)SecuritySet, v17, &v33) >= 0 )
            {
              TraceShellItem(
                L"CWSDPublisher::_PopulateSids: Getting permissions for ",
                v33,
                (unsigned __int16 *)&pvParam);
              v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      *(_QWORD *)SecuritySet,
                      0LL,
                      &v30);
              if ( v11 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                {
                  WPP_SF_dD(
                    *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                    0x24u,
                    (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                    i);
                }
              }
              else
              {
                v34 = 0;
                v18 = 0;
                v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 32LL))(v30, &v34);
                if ( v11 >= 0 )
                {
                  do
                  {
                    if ( v18 >= v34 )
                      break;
                    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, _BYTE *))(*(_QWORD *)v30 + 40LL))(
                            v30,
                            v18,
                            &pv,
                            v35);
                    v11 = v19;
                    if ( v19 < 0 )
                    {
                      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                        && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                      {
                        WPP_SF_ddd(
                          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                          35LL,
                          &WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                          v18,
                          i,
                          v19);
                      }
                    }
                    else
                    {
                      v11 = CItemSidMapping::AddSid(v16, (const unsigned __int16 *)pv, v32);
                      CoTaskMemFree(pv);
                    }
                    ++v18;
                  }
                  while ( v11 >= 0 );
                  v6 = v26;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
                v7 = v25;
              }
              ((void (__fastcall *)(struct IShellItem *))v33->lpVtbl->Release)(v33);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
          if ( v11 >= 0 )
          {
            v20 = v6[1];
            v11 = 0;
            if ( v20 != v6[3]
              || (v11 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          v6,
                          v20 + 1),
                  v11 >= 0) )
            {
              v21 = (CItemSidMapping **)(*v6 + 8 * v6[1]++);
              if ( v21 )
                *v21 = v16;
            }
            if ( v11 < 0 )
            {
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
              {
                WPP_SF_dD(
                  *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                  0x26u,
                  (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                  i);
              }
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)v16);
              v16 = v24;
            }
          }
          CItemSidMapping::Release(v16);
        }
        ((void (__fastcall *)(struct IShellItem *))v29->lpVtbl->Release)(v29);
      }
    }
    v22 = ppv;
    ppv = 0LL;
    if ( v22 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
    ((void (__fastcall *)(struct IEnumString *))v32->lpVtbl->Release)(v32);
  }
  return (unsigned int)v11;
}
