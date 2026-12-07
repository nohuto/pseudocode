/*
 * XREFs of ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z
 *     ??$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z
 *     ??$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z
 *     ??8@YA_NAEBUtagPOINTF@@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::LogSpotlightIconPreviousLocation(
        struct winrt::impl::hstring_header *a1,
        __int64 a2,
        float *a3,
        __int64 a4,
        float *a5,
        float *a6)
{
  __int64 v7; // rcx
  float *v8; // r9
  const wchar_t *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v14; // [rsp+28h] [rbp-28h] BYREF
  const unsigned __int16 *v15; // [rsp+30h] [rbp-20h] BYREF
  struct winrt::impl::hstring_header *v16; // [rsp+60h] [rbp+10h] BYREF
  struct winrt::impl::hstring_header *v17; // [rsp+70h] [rbp+20h] BYREF

  v16 = a1;
  v13 = a2;
  if ( !operator==((float *)&v13, a3) )
  {
    if ( operator==((float *)&v13, v8) )
    {
      v9 = L"UpperRight";
    }
    else
    {
      if ( operator==((float *)&v13, a5) )
      {
        DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[10]>(v10);
        return 0LL;
      }
      if ( !operator==((float *)&v13, a6) )
      {
        winrt::impl::hstring_convert<float>(&v17, COERCE_DOUBLE((unsigned __int64)HIDWORD(v13)));
        v14 = winrt::hstring::c_str((winrt::hstring *)&v17);
        winrt::impl::hstring_convert<float>(&v16, *(double *)&a2);
        v15 = winrt::hstring::c_str((winrt::hstring *)&v16);
        DesktopIconLayoutTelemetry::IconLocationSpotlightOther<unsigned short const *,unsigned short const *>(
          (__int64 *)&v15,
          (__int64 *)&v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
        DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[6]>(v11);
        return 0LL;
      }
      v9 = L"BottomLeft";
    }
    DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[11]>((__int64)v9);
    return 0LL;
  }
  DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[12]>(v7);
  return 0LL;
}
