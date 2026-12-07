/*
 * XREFs of ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callers:
 *     ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     DestroyThreadsHotKeys
 * Callees:
 *     ?HKRemoveHotkeyIfEmptyPlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     Feature_1292611897__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall HKRemoveMatchingHotkeys(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  char v4; // bp
  int v5; // r14d
  int v6; // r15d
  __int64 v9; // r13
  struct tagHOTKEY **v10; // rsi
  struct tagHOTKEY *v11; // rcx
  struct tagHOTKEY **v12; // rbx
  __int64 v14; // rax
  bool v15; // zf
  struct tagHOTKEY *v16; // rax

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v9 = 128LL;
  v10 = (struct tagHOTKEY **)(W32GetUserSessionState(a1, a2, a3, a4) + 13960);
  do
  {
    v11 = *v10;
    v12 = v10;
    while ( v11 )
    {
      if ( v5 )
      {
        if ( v5 != 1 )
        {
          if ( v5 != 2 )
          {
            if ( v5 != 3 )
            {
              if ( v5 == 4 )
              {
                goto LABEL_22;
              }
              goto LABEL_8;
            }
            if ( *(_QWORD *)v11 != a1 )
            {
              goto LABEL_8;
            }
          }
          if ( *((_DWORD *)v11 + 10) != v6 )
          {
            goto LABEL_8;
          }
        }
        if ( a2 )
        {
          v14 = *a2;
        }
        else
        {
          v14 = 0LL;
        }
        v15 = *((_QWORD *)v11 + 2) == v14;
      }
      else
      {
        v15 = *(_QWORD *)v11 == a1;
      }
      if ( v15 )
      {
LABEL_22:
        if ( !HKRemoveHotkeyOrMakePlaceholder(v12) )
        {
          if ( !(unsigned int)Feature_1292611897__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_26;
          }
          v16 = *v12;
          if ( v5 == 3 )
          {
            v12 = (struct tagHOTKEY **)((char *)v16 + 48);
          }
          else
          {
            HKRemoveMatchingChildHotkeys((__int64)v16, a1, a2, v6, v5);
            if ( !HKRemoveHotkeyIfEmptyPlaceholder(v12) )
            {
LABEL_26:
              v12 = (struct tagHOTKEY **)((char *)*v12 + 48);
            }
          }
        }
        v4 = 1;
        goto LABEL_10;
      }
LABEL_8:
      v4 |= HKRemoveMatchingChildHotkeys((__int64)*v12, a1, a2, v6, v5);
      if ( !HKRemoveHotkeyIfEmptyPlaceholder(v12) )
      {
        v12 = (struct tagHOTKEY **)((char *)*v12 + 48);
      }
LABEL_10:
      v11 = *v12;
    }
    ++v10;
    --v9;
  }
  while ( v9 );
  return v4;
}
