/*
 * XREFs of ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x180362464
 * Callers:
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x18035FB08 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035F1B8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x18035F428 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCase.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18036474C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057F9EC (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x180580E78 (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

__int64 __fastcall CItemSidMapping::Initialize(CItemSidMapping *this, struct IShellItem *a2)
{
  int ConnectedSids; // eax
  __int64 v5; // rdx
  int v6; // ebx
  LPCWCH *v7; // rsi
  __int64 v8; // r14
  int inserted; // eax
  int Instance; // eax
  int v11; // eax
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  TraceShellItem(L"CItemSidMapping: Looking at ", a2, L" to populate SIDs");
  ConnectedSids = _GetConnectedSids(IDENTITIES_ALL, (unsigned __int16 ***)&pv, (unsigned int *)&v13);
  v6 = ConnectedSids;
  if ( ConnectedSids < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0xDu,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        ConnectedSids);
  }
  else
  {
    if ( (_DWORD)v13 )
    {
      v7 = (LPCWCH *)pv;
      v8 = (unsigned int)v13;
      do
      {
        if ( v6 < 0 )
          goto LABEL_11;
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          (_QWORD *)this + 4,
          v5,
          v7,
          &v13);
        inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                     (_QWORD *)this + 4,
                     v7,
                     v13);
        v6 = inserted;
        if ( inserted < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0xCu,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              inserted);
          }
        }
        else
        {
          *v7 = 0LL;
        }
        if ( v6 < 0 )
LABEL_11:
          LocalFree((HLOCAL)*v7);
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(pv);
  }
  if ( v6 >= 0 )
  {
    Instance = CSimpleEnumString_CreateInstance(0, (struct CSimpleEnumString **)this + 2);
    v6 = Instance;
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0xFu,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
    }
    else
    {
      v11 = CSimpleEnumString_CreateInstance(1, (struct CSimpleEnumString **)this + 3);
      v6 = v11;
      if ( v11 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0xEu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v11);
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
      }
      else
      {
        IUnknown_Set((IUnknown **)this + 1, (IUnknown *)a2);
      }
    }
  }
  return (unsigned int)v6;
}
