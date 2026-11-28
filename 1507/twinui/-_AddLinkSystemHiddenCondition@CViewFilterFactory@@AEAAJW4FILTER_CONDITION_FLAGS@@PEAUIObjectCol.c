/*
 * XREFs of ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180521814
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180520EFC (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180521DD4 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180521E90 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CViewFilterFactory::_AddLinkSystemHiddenCondition(CViewFilterFactory *a1, char a2, __int64 a3)
{
  int v5; // ebx
  const struct _GUID *v6; // r8
  const struct _GUID *v8; // [rsp+30h] [rbp-38h]
  struct ICondition *v9; // [rsp+40h] [rbp-28h] BYREF
  struct tagPROPVARIANT v10; // [rsp+48h] [rbp-20h] BYREF
  void *v11; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0LL;
  v10.vt = 19;
  v10.lVal = ((a2 & 8) << 13) | ((a2 & 0x10) << 15) | ((a2 & 0x20) << 7);
  v5 = CViewFilterFactory::_CreateLeafCondition(
         a1,
         &PKEY_SFGAOFlags,
         COP_APPLICATION_SPECIFIC,
         &v10,
         L"System.StructuredQueryType.AnyBitsSet",
         (const unsigned __int16 *)&pszStr1,
         v8,
         (void **)&v9);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v5 = CViewFilterFactory::_CreateNotCondition(a1, v9, v6, &v11);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a3 + 40LL))(a3, v11);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
