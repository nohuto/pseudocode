/*
 * XREFs of IPropertyStore_SetPersistStream @ 0x18051A104
 * Callers:
 *     ??$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3990 (--$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPicke.c)
 *     ??$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3C60 (--$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPicker.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CreateStreamOnHGlobal_0 @ 0x18013BE92 (CreateStreamOnHGlobal_0.c)
 *     IUnknown_SaveToStream @ 0x1805318F4 (IUnknown_SaveToStream.c)
 */

__int64 __fastcall IPropertyStore_SetPersistStream(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  HRESULT v6; // esi
  _QWORD v8[4]; // [rsp+20h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+58h] [rbp+18h] BYREF

  ppstm = 0LL;
  v6 = CreateStreamOnHGlobal_0(0LL, 1, &ppstm);
  if ( v6 >= 0 )
  {
    v6 = IUnknown_SaveToStream(ppstm, v5, a3);
    if ( v6 >= 0 )
    {
      IStream_Reset(ppstm);
      v8[0] = 66LL;
      v8[2] = 0LL;
      v8[1] = ppstm;
      v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)a1 + 48LL))(
             a1,
             &PKEY_ApplicationDefinedProperties,
             v8);
    }
    ((void (__fastcall *)(LPSTREAM))ppstm->Release)(ppstm);
  }
  return (unsigned int)v6;
}
