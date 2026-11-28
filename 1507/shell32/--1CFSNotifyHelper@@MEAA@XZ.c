/*
 * XREFs of ??1CFSNotifyHelper@@MEAA@XZ @ 0x18012C388
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800F6240 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x1803979D0 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSNotifyHelper::~CFSNotifyHelper(CFSNotifyHelper *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v1 )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
}
