/*
 * XREFs of ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180061FA0
 * Callers:
 *     GetLayoutDefinitionFromItem @ 0x180061C4C (GetLayoutDefinitionFromItem.c)
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180107000 (-CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A62B0 (-GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18037A360 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x180391410 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800621D0 (-QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPostBootReminder@@UEAAKXZ @ 0x180062340 (-Release@CPostBootReminder@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateCommonFrame(CCommonLayoutDefinition *a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  HRESULT Instance; // edi
  __int64 (__fastcall *v8)(CCommonLayoutDefinition *__hidden, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  unsigned int (__fastcall *v10)(CPostBootReminder *__hidden); // rsi
  CCommonLayoutDefinition *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = a1;
  *a4 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_CommonLayoutDefinition,
               0LL,
               &GUID_d72ff553_ae8f_4dae_9ee8_833a9e025cb0,
               (void **)&v12);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(CCommonLayoutDefinition *, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, a2);
    if ( Instance >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(CCommonLayoutDefinition *__hidden, const struct _GUID *, void **))v12;
      if ( v8 == CCommonLayoutDefinition::QueryInterface )
        Interface = CCommonLayoutDefinition::QueryInterface(v12, a3, a4);
      else
        Interface = v8(v12, a3, a4);
      Instance = Interface;
    }
    v10 = *(unsigned int (__fastcall **)(CPostBootReminder *__hidden))(*(_QWORD *)v12 + 16LL);
    if ( v10 == CPostBootReminder::Release )
      CPostBootReminder::Release(v12);
    else
      v10(v12);
  }
  return (unsigned int)Instance;
}
