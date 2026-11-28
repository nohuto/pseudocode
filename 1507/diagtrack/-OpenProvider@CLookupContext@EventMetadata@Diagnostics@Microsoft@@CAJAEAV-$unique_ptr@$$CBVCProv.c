/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800D3298
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800D2F00 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x1800D3274 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800D3A64 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800D4654 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1800D4CF0 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800D4D60 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        void **a1,
        const struct _GUID *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v3; // rsi
  unsigned int v6; // esi
  Microsoft::Diagnostics::EventMetadata *v7; // rax
  const unsigned __int16 *v8; // r9
  Microsoft::Diagnostics::EventMetadata *v9; // rdi
  Microsoft::Diagnostics::EventMetadata *v10; // rbx
  void **v11; // rax
  void **v12; // rsi
  char *v13; // rdx
  unsigned __int64 v14; // r8
  void **v16; // [rsp+28h] [rbp-50h] BYREF
  __int128 Src; // [rsp+30h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-38h]

  v3 = a3;
  v16 = &PublisherManifestConfig::`vftable';
  Src = 0LL;
  v18 = 0LL;
  if ( !a3 )
  {
    if ( PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v16, a2) )
    {
      v6 = -2147023728;
      goto LABEL_25;
    }
    v3 = (const struct _GUID *)*((_QWORD *)&Src + 1);
    if ( !*((_QWORD *)&Src + 1) )
    {
      v6 = -2147418113;
      goto LABEL_25;
    }
  }
  v7 = (Microsoft::Diagnostics::EventMetadata *)operator new(0xA8uLL);
  v9 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 12) = 0LL;
    *((_DWORD *)v7 + 30) = 0;
    *((_QWORD *)v7 + 16) = 0LL;
    *((_QWORD *)v7 + 17) = 0LL;
    *((_QWORD *)v7 + 18) = 0LL;
    *((_QWORD *)v7 + 19) = 0LL;
    *((_QWORD *)v7 + 20) = 0LL;
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9;
  if ( (Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(v9, a2, v3, v8) & 0x80000000) == 0 )
  {
    v11 = (void **)operator new(0x28uLL);
    v12 = v11;
    if ( v11 )
    {
      v13 = (char *)L"Unknown";
      if ( (_QWORD)Src )
        v13 = (char *)Src;
      v10 = 0LL;
      *v11 = v9;
      v11[4] = (void *)7;
      v11[3] = 0LL;
      *((_WORD *)v11 + 4) = 0;
      if ( *(_WORD *)v13 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( *(_WORD *)&v13[2 * v14] );
      }
      else
      {
        v14 = 0LL;
      }
      std::wstring::assign(v11 + 1, v13, v14);
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 != *a1 )
    {
      std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(a1);
      *a1 = v12;
    }
    v6 = 0;
  }
  else
  {
    v6 = -2147023728;
  }
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    ResourceHolder::Close((Microsoft::Diagnostics::EventMetadata *)((char *)v10 + 96));
    ResourceHolder::Close((Microsoft::Diagnostics::EventMetadata *)((char *)v10 + 96));
    operator delete(v10);
  }
LABEL_25:
  v16 = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
  return v6;
}
