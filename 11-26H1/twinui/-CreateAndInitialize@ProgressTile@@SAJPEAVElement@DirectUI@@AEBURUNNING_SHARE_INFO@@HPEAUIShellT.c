/*
 * XREFs of ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18030AAF4
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180306DF8 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x180305A94 (-CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18030B850 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 */

__int64 __fastcall ProgressTile::CreateAndInitialize(
        struct DirectUI::Element *a1,
        const struct RUNNING_SHARE_INFO *a2,
        int a3,
        struct IShellTaskScheduler *a4,
        struct DirectUI::Element **a5)
{
  bool v5; // zf
  struct DirectUI::Element **v7; // r14
  DirectUI::TouchButton *v11; // rax
  DirectUI::TouchButton *v12; // rdi
  int Element; // ebx

  v5 = *((_QWORD *)a2 + 4) == 0LL;
  v7 = a5;
  *a5 = 0LL;
  if ( !v5 && (*((_QWORD *)a2 + 6) || *((_DWORD *)a2 + 4) == 2) )
  {
    v11 = (DirectUI::TouchButton *)wil::details::heap_allocator::allocate(0x1E0uLL);
    v12 = v11;
    if ( v11 )
    {
      DirectUI::TouchButton::TouchButton(v11);
      *((_DWORD *)v12 + 92) = 0;
      *(_QWORD *)v12 = &ProgressTile::`vftable';
      *((_QWORD *)v12 + 58) = 0LL;
      Element = DirectUI::TouchButton::Initialize(v12, 0xBu, a1, 0LL);
      if ( Element < 0
        || (a5 = 0LL,
            Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                        L"ProgressTile",
                        v12,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = CloneRunningShareInfo(a2, (DirectUI::TouchButton *)((char *)v12 + 384)), Element < 0)
        || (*((_DWORD *)v12 + 114) = a3, Element = ProgressTile::_InitUI(v12, a4), Element < 0) )
      {
        DirectUI::Element::Destroy(v12, 1);
      }
      else
      {
        *v7 = v12;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
