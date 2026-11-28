/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x180107690
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180107250 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 */

void __fastcall CControlPanelAppletList::~CControlPanelAppletList(struct _DSA **this)
{
  int v1; // edi
  _QWORD *v2; // rbx
  __int64 v3; // rax

  v1 = 0;
  *this = (struct _DSA *)&CControlPanelAppletList::`vftable';
  v2 = this + 4;
  v3 = 0LL;
  do
  {
    if ( *v2 )
      CDSA_Base<int>::Destroy(&this[v3 + 4]);
    ++v1;
    ++v2;
    v3 = v1;
  }
  while ( (unsigned __int64)v1 < 0xC );
  `vector destructor iterator'(
    (char *)this + 32,
    8LL,
    12,
    (void (__fastcall *)(char *))CStateChangeRegistryPackageChangeListener::SetProgressForApp);
  CControlPanelItemListBase::~CControlPanelItemListBase((CControlPanelItemListBase *)this);
}
