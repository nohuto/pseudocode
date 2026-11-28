/*
 * XREFs of ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x18046F380
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x18046F4A0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804705D8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>(__int64 a1)
{
  BOOL result; // eax

  if ( *(_QWORD *)(a1 + 8) )
    return GlobalUnlock(*(HGLOBAL *)a1);
  return result;
}
