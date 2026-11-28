/*
 * XREFs of ?get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016B180
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     SimpleToRealIDListWithContext @ 0x1801ECB00 (SimpleToRealIDListWithContext.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Description(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  HRESULT String; // edi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  HRESULT v15; // [rsp+28h] [rbp-18h]
  PWSTR v16; // [rsp+30h] [rbp-10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-8h] BYREF
  DWORD v18; // [rsp+80h] [rbp+40h] BYREF
  PWSTR ppszName; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v18 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_854c89a4c4be42c17600cf1a14f7636e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_854c89a4c4be42c17600cf1a14f7636e_Traceguids,
        &asc_1802F4990[479LL - v6],
        this);
  }
  v7 = *((_QWORD *)this + 25);
  ppszName = 0LL;
  String = SHGetNameFromIDList(*(LPCITEMIDLIST *)(v7 + 8), SIGDN_NORMALDISPLAY, &ppszName);
  if ( String >= 0 )
  {
    v9 = -1LL;
    if ( CompareStringOrdinal(ppszName, -1, L"SkyDrive", -1, 1) == 2
      && (int)SimpleToRealIDListWithContext(v11, v10, *(_QWORD *)(*((_QWORD *)this + 25) + 8LL), &pidl) >= 0 )
    {
      v16 = 0LL;
      if ( SHGetNameFromIDList(pidl, SIGDN_NORMALDISPLAY, &v16) >= 0 )
      {
        CoTaskMemFree(ppszName);
        ppszName = v16;
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    do
      ++v9;
    while ( ppszName[v9] );
    String = WindowsCreateString(ppszName, v9, a2);
    CoTaskMemFree(ppszName);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_854c89a4c4be42c17600cf1a14f7636e_Traceguids,
      &asc_1802F4990[v13],
      this,
      v15);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)String;
}
