/*
 * XREFs of ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     NtUserInjectTouchInput
 *     NtUserInjectTouchpadAction
 *     NtUserSendInput
 *     NtUserSetCursorPos
 *     ProcessHidRawInput
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

const char ***__fastcall InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        const char ***this,
        const char *a2,
        const struct InputTraceLogging::ThreadLockedPerfRegion *a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  const char **v10; // rax
  const GUID *v11; // r8
  const GUID *v12; // r9
  _QWORD *v13; // rbx
  struct tagTHREADINFO *v14; // rax
  const char *v15; // [rsp+40h] [rbp+8h] BYREF

  *this = 0LL;
  if ( (unsigned int)dword_1403B0AC0 > 6 && (qword_1403B0AD0 & 1) != 0 && (qword_1403B0AD8 & 1) == qword_1403B0AD8 )
  {
    if ( PtiCurrent() )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      v10 = (const char **)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 20512));
      *this = v10;
      if ( v10 )
      {
        *v10 = a2;
        (*this)[5] = 0LL;
        if ( a3 && *(_QWORD *)a3 )
        {
          *(_OWORD *)(*this + 3) = *(_OWORD *)(*(_QWORD *)a3 + 8LL);
          (*this)[5] = (const char *)(*this + 3);
        }
        EtwActivityIdControl(3u, (LPGUID)(*this + 1));
        if ( (unsigned int)dword_1403B0AC0 > 6 && (qword_1403B0AD0 & 1) != 0 && (qword_1403B0AD8 & 1) == qword_1403B0AD8 )
        {
          v11 = (const GUID *)(*this + 1);
          v12 = (const GUID *)(*this)[5];
          v15 = **this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403B0AC0,
            byte_14037885F,
            v11,
            v12,
            &v15);
        }
        v13 = *this + 6;
        v14 = PtiCurrent();
        *v13 = *((_QWORD *)v14 + 47);
        *((_QWORD *)v14 + 47) = v13;
        v13[2] = _lambda_d164783eb83be554e1610dcbf87b8416_::_lambda_invoker_cdecl_;
        v13[1] = this;
      }
    }
  }
  return this;
}
