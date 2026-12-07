/*
 * XREFs of ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z
 *     IsEqualGUID
 */

__int64 __fastcall CTransferConfirmation::_GetElevatedDialogSettings(HLOCAL *this, const struct tagDLGINFO *a2)
{
  int FileOpFromSTGOP; // r14d
  _QWORD *v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  __int64 result; // rax
  enum SHSTOCKICONID v9; // [rsp+20h] [rbp-38h]

  CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, 16922);
  FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)*((_DWORD *)this + 21));
  if ( IsEqualGUID((HLOCAL *)((char *)this + 92), STCONFIRM_ACCESS_DENIED_DEST_STORAGE)
    || IsEqualGUID(v5, STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v6 = *((_DWORD *)this + 22) != 0 ? 17112 : 17105;
  }
  else
  {
    v6 = *((_DWORD *)this + 22) != 0 ? 17097 : 17089;
  }
  LocalFree(this[34]);
  result = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             v6 + FileOpFromSTGOP,
             v7,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)this + 272);
  if ( (int)result >= 0 )
  {
    CTransferConfirmation::_SetResources(
      (CTransferConfirmation *)this,
      *((_DWORD *)a2 + 3),
      *((unsigned int *)a2 + 4),
      0,
      (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)a2 + 7) )
    {
      CTransferConfirmation::_AddStatus((CTransferConfirmation *)this);
    }
    result = CTransferConfirmation::_AddItems(
               (struct IShellItem **)this,
               *((_DWORD *)a2 + 8),
               (const struct tagDLGINFO *)((char *)a2 + 36));
  }
  *((_DWORD *)this + 45) = 1;
  return result;
}
