/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x1805500B0
 * Callers:
 *     ??1CEnumFolderItemVerbs@@AEAA@XZ @ 0x18054F180 (--1CEnumFolderItemVerbs@@AEAA@XZ.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18054F1A4 (--1CFolderItemVerb@@EEAA@XZ.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18054F420 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x1805500E0 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x1805500F0 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18054F30C (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
