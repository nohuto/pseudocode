/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18053F70C
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18053CE10 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x18053E260 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1800266F4 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x180026994 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x18053C408 (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x18053C73C (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x18053EDE4 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        __int64 a2,
        struct IExtensionListItem *a3)
{
  int ExtensionIdFromExtensionItem; // ebx
  DWORD v7; // esi
  HKEY v8; // rcx
  LSTATUS v9; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v11; // rcx
  signed __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  void *v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  LPVOID *v19; // rsi
  _BYTE v21[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  char v25; // [rsp+268h] [rbp+168h]
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF

  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll(a2);
  if ( *((_QWORD *)this + 2) )
  {
    string = 0LL;
    v7 = 0;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v8 = (HKEY)*((_QWORD *)this + 2);
        cchName[0] = 260;
        v9 = RegEnumKeyExW(v8, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        ExtensionIdFromExtensionItem = v9;
        if ( v9 > 0 )
          ExtensionIdFromExtensionItem = (unsigned __int16)v9 | 0x80070000;
        if ( ExtensionIdFromExtensionItem == -2147024637 )
          break;
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v11 = Name;
          v12 = (char *)StringRawBuffer - (char *)Name;
          do
          {
            v13 = *(unsigned __int16 *)((char *)v11 + v12);
            v14 = (unsigned __int16)*v11 - v13;
            if ( v14 )
              break;
            ++v11;
          }
          while ( v13 );
          if ( v14 )
          {
            ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(
                                             (HKEY *)this,
                                             (char *)Name,
                                             (struct EXTENSION_STATE *)v24);
            if ( ExtensionIdFromExtensionItem >= 0 && (v25 & 1) != 0 )
            {
              v16 = *(_QWORD *)(a2 + 8);
              ExtensionIdFromExtensionItem = 0;
              if ( v16 != *(_QWORD *)(a2 + 24)
                || (ExtensionIdFromExtensionItem = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                                                     a2,
                                                     v16 + 1,
                                                     v15),
                    ExtensionIdFromExtensionItem >= 0) )
              {
                CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                  (_QWORD *)a2,
                  (*(_QWORD *)(a2 + 8))++,
                  v24);
              }
            }
          }
        }
        ++v7;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_20;
      }
      ExtensionIdFromExtensionItem = 0;
    }
LABEL_20:
    Windows::Internal::String::~String(&string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v17 = *(_QWORD *)(a2 + 8);
      if ( v17 > 1 )
      {
        v18 = v17 >> 1;
        v19 = (LPVOID *)(a2 + 16);
        *(_QWORD *)(a2 + 16) = 0LL;
        if ( is_mul_ok(v18, 0x210uLL)
          && (int)CTCoAllocPolicy::Realloc(
                    (IMalloc *)v18,
                    (v18 * (unsigned __int128)0x210uLL) >> 64,
                    0LL,
                    528 * v18,
                    (void **)(a2 + 16)) >= 0 )
        {
          CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
            a2,
            (__int64)v21,
            0LL,
            *(_QWORD *)(a2 + 8));
          CoTaskMemFree(*v19);
          *v19 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ExtensionIdFromExtensionItem;
}
