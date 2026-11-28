/*
 * XREFs of ?SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z @ 0x18027D530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ?Destroy@?$CDPA_Base@UIPropertyStoreCache@@V?$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@@@QEAAHXZ @ 0x18027D358 (-Destroy@-$CDPA_Base@UIPropertyStoreCache@@V-$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@.c)
 *     ?_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18027D7B0 (-_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAltern.c)
 *     ?_SubmitSearch@CImmersiveLauncherSearchManager@@MEAAJPEBG@Z @ 0x18027D9F0 (-_SubmitSearch@CImmersiveLauncherSearchManager@@MEAAJPEBG@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchManager::SubmitSearch(
        CImmersiveLauncherSearchManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct ITextWithLinguisticAlternatives *a4)
{
  bool v6; // bp
  const unsigned __int16 **v8; // r14
  int AppSearchQuery; // edi
  __int64 v10; // r15
  unsigned __int16 *v11; // rax
  int v12; // edx
  int v13; // r8d
  int v14; // eax
  _BYTE v16[4176]; // [rsp+20h] [rbp-1098h] BYREF

  v6 = 0;
  memset_0(v16, 0, 0x1048uLL);
  v8 = (const unsigned __int16 **)((char *)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  *((_QWORD *)this + 5) = -1LL;
  *((_QWORD *)this + 6) = -1LL;
  AppSearchQuery = CImmersiveLauncherSearchManager::_GenerateAppSearchQuery(this, a2, a4, (unsigned __int16 **)this + 4);
  if ( AppSearchQuery >= 0 )
  {
    v10 = *((_QWORD *)this + 12);
    if ( v10 )
      v6 = (*(int (__fastcall **)(_QWORD, _BYTE *, __int64))(*(_QWORD *)v10 + 40LL))(
             *((_QWORD *)this + 12),
             v16,
             2084LL) < 0;
  }
  CDPA_Base<IPropertyStoreCache,CTContainer_PolicyRelease<IPropertyStoreCache>>::Destroy((struct _DPA **)this + 10);
  if ( AppSearchQuery >= 0 && *v8 )
  {
    v11 = (unsigned __int16 *)v16;
    do
    {
      v12 = *(unsigned __int16 *)((char *)v11 + (char *)*v8 - v16);
      v13 = *v11 - v12;
      if ( v13 )
        break;
      ++v11;
    }
    while ( v12 );
    if ( v13 )
      v6 = 1;
  }
  if ( v6 )
  {
    v14 = *((_DWORD *)this + 22);
    if ( v14 > 0 )
    {
      *((_DWORD *)this + 22) = v14 - 1;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_AppSearch_ViewComplete_Cancel);
    }
    if ( *v8 )
    {
      if ( **v8 )
      {
        ++*((_DWORD *)this + 22);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_AppSearch_ViewComplete_Start);
      }
    }
  }
  if ( AppSearchQuery >= 0 )
    return (unsigned int)CImmersiveLauncherSearchManager::_SubmitSearch(this, *v8);
  return (unsigned int)AppSearchQuery;
}
