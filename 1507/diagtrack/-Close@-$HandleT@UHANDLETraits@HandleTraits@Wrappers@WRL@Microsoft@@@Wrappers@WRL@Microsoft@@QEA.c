/*
 * XREFs of ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18001DC28
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(
        __int64 a1)
{
  void *v2; // rcx
  signed int LastError; // eax
  unsigned __int64 v4; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 != (void *)-1LL )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v4 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v4 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v4);
      JUMPOUT(0x18001DC69LL);
    }
    *(_QWORD *)(a1 + 8) = -1LL;
  }
}
