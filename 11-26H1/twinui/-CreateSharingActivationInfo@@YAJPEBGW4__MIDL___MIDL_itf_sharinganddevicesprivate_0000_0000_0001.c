/*
 * XREFs of ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802F22E8
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1802F1BF0 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18030AC5C (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x18030E930 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030FCEC (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030FFB8 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1802F2500 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802F2554 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

__int64 __fastcall CreateSharingActivationInfo(
        const WCHAR *a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int16 a6,
        const WCHAR **a7,
        struct SHARING_ACTIVATION_INFO *a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  const WCHAR *v23; // r8

  memset_0(a8, 0, 0x48uLL);
  *((_DWORD *)a8 + 2) = a2;
  if ( a2 == 1 )
  {
    v16 = _AllocString<CTCoAllocPolicy>(v13, v12, a3, (_QWORD *)a8 + 2);
    if ( v16 < 0 )
      goto LABEL_16;
    v16 = _AllocString<CTCoAllocPolicy>(v15, v14, a5, (_QWORD *)a8 + 4);
    if ( v16 < 0 )
      goto LABEL_16;
    v16 = _AllocString<CTCoAllocPolicy>(v18, v17, a4, (_QWORD *)a8 + 3);
    if ( v16 < 0 )
      goto LABEL_16;
    if ( a1 )
      v16 = _AllocString<CTCoAllocPolicy>(v13, v12, a1, a8);
    if ( v16 < 0 )
      goto LABEL_16;
  }
  else
  {
    *((_WORD *)a8 + 20) = a6;
  }
  *((_OWORD *)a8 + 3) = 0LL;
  *((_QWORD *)a8 + 8) = 0LL;
  v16 = _AllocString<CTCoAllocPolicy>(v13, v12, *a7, (_QWORD *)a8 + 6);
  if ( v16 < 0
    || (v16 = _AllocString<CTCoAllocPolicy>(v20, v19, a7[2], (_QWORD *)a8 + 8), v16 < 0)
    || (v23 = a7[1]) != 0LL && (v16 = _AllocString<CTCoAllocPolicy>(v22, v21, v23, (_QWORD *)a8 + 7), v16 < 0) )
  {
    FreeSharableItemDescriptor((struct SHARING_ACTIVATION_INFO *)((char *)a8 + 48));
  }
  if ( v16 < 0 )
LABEL_16:
    FreeSharingActivationInfo(a8);
  return (unsigned int)v16;
}
