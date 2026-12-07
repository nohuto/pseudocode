/*
 * XREFs of ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     memset_0
 */

__int64 __fastcall GetXP_Map_PropertyMapList(const struct XMLPROP_ITEM **a1)
{
  int v2; // ebx
  const struct XMLPROP_ITEM *v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _DWORD *v6; // rax
  _QWORD v8[8]; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  v3 = p_xpMap_PropertyMapList;
  if ( !p_xpMap_PropertyMapList )
  {
    v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = 0LL;
      v4[2] = 6;
      *((_QWORD *)v4 + 2) = L"PropertyMapList";
      *((_QWORD *)v4 + 3) = GetStorageFromFragment;
      *((_QWORD *)v4 + 4) = 0LL;
      v4[10] = 1;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_BYTE *)v4 + 56) = 1;
      memset_0(v8, 0, sizeof(v8));
      v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        *(_QWORD *)v6 = 0LL;
        v6[2] = 3;
        *((_QWORD *)v6 + 2) = L"format";
        *((_QWORD *)v6 + 4) = 0LL;
        *((_WORD *)v6 + 20) = 0;
        v6[6] = 0;
        *((_QWORD *)v5 + 4) = v6;
        v8[0] = 0LL;
        v2 = FinalizeMap((PCWSTR *)v5, &p_xpMap_PropertyMapList);
      }
      else
      {
        v2 = -2147024882;
      }
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v8);
      if ( v2 >= 0 )
      {
        v3 = p_xpMap_PropertyMapList;
        goto LABEL_10;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    v3 = 0LL;
  }
LABEL_10:
  *a1 = v3;
  return (unsigned int)v2;
}
