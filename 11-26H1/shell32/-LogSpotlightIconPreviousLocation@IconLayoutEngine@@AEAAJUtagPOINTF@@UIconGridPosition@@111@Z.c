/*
 * XREFs of ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x1805986DC
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802336D8 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z @ 0x1805974A4 (--$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z.c)
 *     ??$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z @ 0x180597510 (--$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z.c)
 *     ??$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z @ 0x18059757C (--$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z.c)
 *     ??$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z @ 0x1805975E0 (--$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z.c)
 *     ??$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z @ 0x18059764C (--$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x180598098 (--$hstring_convert@M@impl@winrt@@YA-AUhstring@1@M@Z.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x180598274 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::LogSpotlightIconPreviousLocation(
        void *a1,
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
  void *v16; // [rsp+60h] [rbp+10h] BYREF
  void *v17; // [rsp+70h] [rbp+20h] BYREF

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
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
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
