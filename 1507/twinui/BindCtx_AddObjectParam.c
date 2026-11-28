/*
 * XREFs of BindCtx_AddObjectParam @ 0x180024538
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ??$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3990 (--$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPicke.c)
 *     ??$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3C60 (--$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPicker.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18041CC04 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180024620 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rdi
  CDummyUnknown *v4; // rsi
  char *v7; // rax
  unsigned int v8; // ebx

  v3 = 0LL;
  v4 = a3;
  if ( !a3 )
  {
    v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = (CDummyUnknown *)v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 4) = 0LL;
      *(_QWORD *)v7 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v7 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v7 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v7 + 6) = 1;
      *((_DWORD *)v7 + 14) = 0;
      *(GUID *)(v7 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = v3;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, v4);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v8;
}
