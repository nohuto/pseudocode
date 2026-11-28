/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ @ 0x1801077E8
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x180107BBC (-Release@CControlPanelTasks@@QEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x18008BE30 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180109C58 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x18010A974 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  int v2; // ebx
  int *v3; // rax
  int v4; // esi
  int i; // ebp
  struct APPLETTASKS *ItemPtr; // rax
  CControlPanelTasks *v7; // rcx
  struct _DSA *v8; // rcx
  __int64 v9; // rax

  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    (struct _DSA **)this,
    (int (__stdcall *)(void *, void *))CControlPanelTasks::_DestroyTaskCB);
  v2 = 0;
  if ( *((_QWORD *)this + 13) )
  {
    v3 = (int *)*((_QWORD *)this + 13);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; i < v4; ++i )
    {
      ItemPtr = (struct APPLETTASKS *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
      CControlPanelTasks::_APPLETTASKS_Destroy(v7, ItemPtr);
    }
    v8 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v8 )
    {
      DSA_Destroy(v8);
      *((_QWORD *)this + 13) = 0LL;
    }
  }
  v9 = 0LL;
  do
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback((char *)this + 8 * v9 + 8);
    v9 = ++v2;
  }
  while ( (unsigned __int64)v2 < 0xC );
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `vector destructor iterator'(
    (char *)this + 8,
    8LL,
    12,
    (void (__fastcall *)(char *))CStateChangeRegistryPackageChangeListener::SetProgressForApp);
}
