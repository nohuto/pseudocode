/*
 * XREFs of ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803860C0
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180385830 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180384E8C (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x180384F58 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x180386394 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803871DC (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x180387270 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_GetElevatedDialogSettings(
        CTransferConfirmation *this,
        const struct tagDLGINFO *a2)
{
  unsigned int FileOpFromSTGOP; // r14d
  const GUID *v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  __int64 result; // rax
  enum SHSTOCKICONID v9; // [rsp+20h] [rbp-38h]

  CTransferConfirmation::_SetDialog(this, 16922);
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 21));
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_ACCESS_DENIED_DEST_STORAGE)
    || IsEqualGUID(v5, &STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v6 = *((_DWORD *)this + 22) != 0 ? 17112 : 17105;
  }
  else
  {
    v6 = *((_DWORD *)this + 22) != 0 ? 17097 : 17089;
  }
  LocalFree(*((HLOCAL *)this + 34));
  result = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             v6 + FileOpFromSTGOP,
             v7,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)this + 272);
  if ( (int)result >= 0 )
  {
    CTransferConfirmation::_SetResources(this, *((_DWORD *)a2 + 3), *((_DWORD *)a2 + 4), 0, (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)a2 + 7) )
      CTransferConfirmation::_AddStatus(this);
    result = CTransferConfirmation::_AddItems(
               (struct IShellItem **)this,
               *((_DWORD *)a2 + 8),
               (const struct tagDLGINFO *)((char *)a2 + 36));
  }
  *((_DWORD *)this + 45) = 1;
  return result;
}
