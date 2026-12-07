/*
 * XREFs of ?ValidatePointer@InkDevice@@AEBAJI@Z
 * Callers:
 *     ?PreProcessInkFeedbackCommand_NoLock@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     _tlgKeywordOn
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall InkDevice::ValidatePointer(InkDevice *this, unsigned __int16 a2)
{
  int PointerInfoByPointerId; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 UserSessionState; // rbx
  struct tagPOINTER_INFO *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, (const struct tagPOINTER_INFO **)&v12);
  if ( PointerInfoByPointerId >= 0 )
  {
    v4 = *(_QWORD *)(HMValidateHandleNoSecure((int)v12->sourceDevice, 19) + 480);
    if ( *(_DWORD *)(v4 + 24) != 5 )
    {
      return (unsigned int)-1073741811;
    }
    v6 = *(_QWORD *)(v4 + 16);
    v7 = *(_DWORD *)(v6 + 1984);
    if ( v7 != 0x80000000 && v7 != 11 && v7 != 13 )
    {
      return (unsigned int)-1073741811;
    }
    v8 = *(_QWORD *)(v6 + 464);
    if ( *(unsigned __int16 *)(v8 + 112) != *((_DWORD *)this + 34)
      || *(unsigned __int16 *)(v8 + 110) != *((_DWORD *)this + 33) )
    {
      return (unsigned int)-1073741823;
    }
    v9 = *(_QWORD **)(v4 + 408);
    if ( v9 && *v9 )
    {
      UserSessionState = W32GetUserSessionState(v8, v4, v5);
      if ( !*(_BYTE *)(UserSessionState + 20520) )
      {
        if ( (unsigned int)dword_1403B0BA0 > 5 && tlgKeywordOn((__int64)&dword_1403B0BA0, 0x400000000000LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1403B0BA0,
            byte_14037F2B6);
        }
        *(_BYTE *)(UserSessionState + 20520) = 1;
      }
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)PointerInfoByPointerId;
}
