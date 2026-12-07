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

void __fastcall xxxNotifyImeShowStatus(struct tagWND *a1, int a2, __int64 a3)
{
  int v4; // r12d
  _DWORD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r8
  struct tagTHREADINFO *v10; // r15
  PRKPROCESS **v11; // rdi
  ULONG64 v12; // rcx
  BOOL v13; // esi
  _SLIST_HEADER **v14; // r14
  struct tagIMEUI *v15; // [rsp+78h] [rbp+10h]
  struct tagIMEUI *v16; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v5 = *(_DWORD **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 21040);
  if ( (*v5 & 4) != 0 && *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
  {
    v15 = (struct tagIMEUI *)unsafe_cast_fnid_or_class_to_PIMEWND(a1, (__int64)v5, v6, v7);
    if ( v15 )
    {
      v10 = PtiCurrent();
      v11 = (PRKPROCESS **)*((_QWORD *)a1 + 2);
      if ( v11 != (PRKPROCESS **)v10 )
      {
        KeAttachProcess(*v11[57]);
      }
      v16 = *(struct tagIMEUI **)v15;
      v12 = MmUserProbeAddress;
      if ( (unsigned __int64)v16 < MmUserProbeAddress )
      {
        v12 = (ULONG64)v16;
      }
      v13 = (*(_DWORD *)(v12 + 44) & 0x20) != 0 && *(_DWORD *)(W32GetUserSessionState(v12, v8, v9) + 15312);
      v14 = (_SLIST_HEADER **)HMValidateHandleNoSecure(*((_QWORD *)v16 + 2), 1);
      if ( v14 || (v14 = *(_SLIST_HEADER ***)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 136LL)) != 0LL )
      {
        v4 = 1;
        *((_DWORD *)v16 + 11) = v13 | *((_DWORD *)v16 + 11) & 0xFFFFFFFE;
      }
      if ( v11 != (PRKPROCESS **)v10 )
      {
        KeDetachProcess();
      }
      if ( v4 )
      {
        xxxSendOpenStatusNotify((struct tagTHREADINFO *)v11, v16, v14, v13);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
      {
        xxxCheckImeShowStatus(a1, 0LL);
      }
    }
  }
}
