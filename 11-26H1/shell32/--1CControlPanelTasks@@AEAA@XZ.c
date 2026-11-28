/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ @ 0x180482190
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1803A4DCC (-Release@CControlPanelTasks@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x1801D4E34 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x1801DCD84 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180482714 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  int *v2; // rax
  int v3; // esi
  int i; // edi
  struct APPLETTASKS *ItemPtr; // rax
  CControlPanelTasks *v6; // rcx
  struct _DSA *v7; // rcx
  unsigned int j; // edi

  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    (struct _DSA **)this,
    (int (__stdcall *)(void *, void *))CControlPanelTasks::_DestroyTaskCB);
  v2 = (int *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = (struct APPLETTASKS *)DSA_GetItemPtr(*((HDSA *)this + 13), i);
      CControlPanelTasks::_APPLETTASKS_Destroy(v6, ItemPtr);
    }
    v7 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v7 )
    {
      DSA_Destroy(v7);
      *((_QWORD *)this + 13) = 0LL;
    }
  }
  for ( j = 0; j < 0xC; ++j )
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback((struct _DSA **)this + (int)j + 1);
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
}
