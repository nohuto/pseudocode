/*
 * XREFs of ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     NtUserBroadcastImeShowStatusChange
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 *     HMValidateHandleNoSecure
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 */

void __fastcall xxxNotifyImeShowStatus(struct tagWND *a1, __int64 a2)
{
  int v3; // r12d
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // r15
  PRKPROCESS **v6; // rdi
  ULONG64 v7; // rcx
  BOOL v8; // esi
  _SLIST_HEADER **v9; // r14
  struct tagIMEUI *v10; // [rsp+78h] [rbp+10h]
  struct tagIMEUI *v11; // [rsp+78h] [rbp+10h]

  v3 = 0;
  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040) & 4) != 0 && *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
  {
    v10 = (struct tagIMEUI *)unsafe_cast_fnid_or_class_to_PIMEWND(a1);
    if ( v10 )
    {
      v5 = PtiCurrent();
      v6 = (PRKPROCESS **)*((_QWORD *)a1 + 2);
      if ( v6 != (PRKPROCESS **)v5 )
      {
        KeAttachProcess(*v6[57]);
      }
      v11 = *(struct tagIMEUI **)v10;
      v7 = MmUserProbeAddress;
      if ( (unsigned __int64)v11 < MmUserProbeAddress )
      {
        v7 = (ULONG64)v11;
      }
      v8 = (*(_DWORD *)(v7 + 44) & 0x20) != 0 && *(_DWORD *)(W32GetUserSessionState(v7, v4) + 15312);
      v9 = (_SLIST_HEADER **)HMValidateHandleNoSecure(*((_QWORD *)v11 + 2), 1);
      if ( v9 || (v9 = *(_SLIST_HEADER ***)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 136LL)) != 0LL )
      {
        v3 = 1;
        *((_DWORD *)v11 + 11) = v8 | *((_DWORD *)v11 + 11) & 0xFFFFFFFE;
      }
      if ( v6 != (PRKPROCESS **)v5 )
      {
        KeDetachProcess();
      }
      if ( v3 )
      {
        xxxSendOpenStatusNotify((struct tagTHREADINFO *)v6, v11, v9, v8);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
      {
        xxxCheckImeShowStatus(a1, 0LL);
      }
    }
  }
}
