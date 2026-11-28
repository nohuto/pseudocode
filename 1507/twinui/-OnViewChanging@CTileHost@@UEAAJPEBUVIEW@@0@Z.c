/*
 * XREFs of ?OnViewChanging@CTileHost@@UEAAJPEBUVIEW@@0@Z @ 0x1802A35D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIViewChangesListener@@@?$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewChangesListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A196C (--$As@UIViewChangesListener@@@-$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

__int64 __fastcall CTileHost::OnViewChanging(CTileHost *this, const struct VIEW *a2, const struct VIEW *a3)
{
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 289) )
    return 0LL;
  v7 = 0LL;
  v6 = Microsoft::WRL::ComPtr<ILauncherPager>::As<IViewChangesListener>((_QWORD *)this + 19, &v7);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, const struct VIEW *, const struct VIEW *))(*(_QWORD *)v7 + 24LL))(
           v7,
           a2,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v6;
}
