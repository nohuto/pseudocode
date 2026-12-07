/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z
 *     DSA_Destroy
 *     DSA_GetItemPtr
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  int *v2; // rax
  int v3; // esi
  int i; // edi
  struct _DSA **ItemPtr; // rax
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
      ItemPtr = (struct _DSA **)DSA_GetItemPtr(*((HDSA *)this + 13), i);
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
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback((struct _DSA **)this + (int)j + 1);
  }
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
}
