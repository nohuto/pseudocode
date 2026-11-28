/*
 * XREFs of ?OnViewChanged@CTileHost@@UEAAXPEBUVIEW@@0@Z @ 0x1802A3430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIViewChangesListener@@@?$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewChangesListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A196C (--$As@UIViewChangesListener@@@-$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1802A4AEC (-_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z.c)
 */

void __fastcall CTileHost::OnViewChanged(CTileHost *this, const struct VIEW *a2, const struct VIEW *a3)
{
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+28h] [rbp-40h]

  if ( !*((_BYTE *)this + 289) )
  {
    if ( a2 )
    {
      v6 = *((_BYTE *)this + 336) == 0;
      v14 = *(_OWORD *)a2;
      if ( v6 )
      {
        v7 = *(_QWORD *)a2 - *(_QWORD *)a3;
        if ( *(_QWORD *)a2 == *(_QWORD *)a3 )
          v7 = *((_QWORD *)a2 + 1) - *((_QWORD *)a3 + 1);
        *((_BYTE *)this + 336) = v7 != 0;
      }
      else
      {
        v14 = *((_OWORD *)this + 20);
        v8 = v14 - *(_QWORD *)a3;
        if ( (_QWORD)v14 == *(_QWORD *)a3 )
          v8 = *((_QWORD *)this + 41) - *((_QWORD *)a3 + 1);
        if ( !v8 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 23) + 40LL))(
            *((_QWORD *)this + 23),
            3LL,
            11LL);
      }
      v9 = v14 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( (_QWORD)v14 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v9 = *((_QWORD *)&v14 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
      if ( !v9 )
      {
        v10 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
        if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
          v10 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
        if ( !v10 )
          goto LABEL_23;
      }
      v11 = v14 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
      if ( (_QWORD)v14 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
        v11 = *((_QWORD *)&v14 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
      if ( !v11 )
      {
        v12 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
        if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
          v12 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
        if ( !v12 )
LABEL_23:
          CTileHost::_SetPresentationModeForCurrentView(
            (char *)this - 40,
            1LL,
            *(_QWORD *)VIEW_GUID_START.Data4,
            *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1);
      }
    }
    v13 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ILauncherPager>::As<IViewChangesListener>((_QWORD *)this + 19, &v13) >= 0 )
      (*(void (__fastcall **)(__int64, const struct VIEW *, const struct VIEW *))(*(_QWORD *)v13 + 32LL))(v13, a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
}
