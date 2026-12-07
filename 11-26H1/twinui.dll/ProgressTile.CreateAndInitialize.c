/*
 * XREFs of ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 * Callees:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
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
  LPVOID v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  int Element; // ebx

  v5 = *((_QWORD *)a2 + 4) == 0LL;
  v7 = a5;
  *a5 = 0LL;
  if ( !v5 && (*((_QWORD *)a2 + 6) || *((_DWORD *)a2 + 4) == 2) )
  {
    v11 = wil::details::heap_allocator::allocate(0x1E0uLL);
    v12 = (__int64)v11;
    if ( v11 )
    {
      DirectUI::TouchButton::TouchButton((__int64)v11);
      *(_DWORD *)(v12 + 368) = 0;
      *(_QWORD *)v12 = &ProgressTile::`vftable';
      *(_QWORD *)(v12 + 464) = 0LL;
      Element = DirectUI::TouchButton::Initialize(v12, 11LL, (__int64)a1, 0LL);
      if ( Element < 0
        || (a5 = 0LL,
            Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                        L"ProgressTile",
                        (struct DirectUI::Element *)v12,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = CloneRunningShareInfo(a2, (struct RUNNING_SHARE_INFO *)(v12 + 384)), Element < 0)
        || (*(_DWORD *)(v12 + 456) = a3, Element = ProgressTile::_InitUI((ProgressTile *)v12, a4), Element < 0) )
      {
        LOBYTE(v13) = 1;
        DirectUI::Element::Destroy(v12, v13);
      }
      else
      {
        *v7 = (struct DirectUI::Element *)v12;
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
