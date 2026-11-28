/*
 * XREFs of ?GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z @ 0x180414D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_IsPendingOrCurrentLocation@CPickerController@@AEAA_NPEAUIShellItem@@@Z @ 0x18041CAA4 (-_IsPendingOrCurrentLocation@CPickerController@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18054A3D0 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 */

__int64 __fastcall CPickerController::GetEmptyViewText(CPickerController *this, unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  unsigned __int16 **v5; // rdx
  unsigned __int16 **v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-18h]
  char v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = -2147467259;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 1072) )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(
                           (__int64)this,
                           (__int64)this,
                           (const unsigned __int16 *)&pszStr1,
                           0LL,
                           v10,
                           a2);
  if ( CPickerController::_IsPendingOrCurrentLocation(
         (CPickerController *)((char *)this - 56),
         *((struct IShellItem **)this + 106)) )
  {
    if ( (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v11, v5, v6, &v12) < 0
      || (v8 = 1068LL, (v11 & 8) == 0) )
    {
      v8 = 1067LL;
    }
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           &_ImageBase,
                           v8,
                           v7,
                           &ResourceStringAllocCopyExCoAlloc,
                           0LL,
                           a2);
  }
  return v3;
}
