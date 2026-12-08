/*
 * XREFs of NtUserGetInteractiveCtrlSupportedWaveforms
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetDeviceSupportedWaveforms@InteractiveControlManager@@QEAAJKPEAPEAU_WAVEFORM_INFO@@PEAJ@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     memmove
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveCtrlSupportedWaveforms(unsigned __int16 a1, volatile void *a2, unsigned int *a3)
{
  int v5; // edi
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int ULongFromUser; // eax
  __int64 v10; // rdx
  SIZE_T v11; // r14
  volatile void *v12; // rcx
  __int64 CurrentProcessWow64Process; // rax
  InteractiveControlManager *v14; // rax
  int v15; // esi
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  void *Src; // [rsp+88h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v18, 1LL);
  v5 = 0;
  LODWORD(v18) = 0;
  Src = 0LL;
  if ( !a3 )
  {
    v6 = 87;
LABEL_3:
    UserSetLastError(v6);
    goto LABEL_21;
  }
  if ( ((unsigned __int8)a3 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  ULongFromUser = RtlReadULongFromUser(a3);
  v11 = ULongFromUser;
  v12 = a2;
  if ( a2 && ULongFromUser > 0 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(a2);
    ProbeForWrite(a2, v11, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  v14 = InteractiveControlManager::Instance((__int64)v12, v10);
  if ( (int)InteractiveControlManager::GetDeviceSupportedWaveforms(v14, a1, (struct _WAVEFORM_INFO **)&Src, (int *)&v18) >= 0 )
  {
    if ( (unsigned __int64)(int)v18 >= 0xFFFFFFF )
    {
      v6 = 534;
      goto LABEL_3;
    }
    v15 = 8 * v18;
    if ( (int)v11 > 0 && (int)v11 < v15 )
    {
      v6 = 122;
      goto LABEL_3;
    }
    if ( a2 && Src && (int)v11 >= v15 )
    {
      RtlWriteULongToUser(a3, v15);
      memmove((void *)a2, Src, v15);
    }
    else
    {
      RtlWriteULongToUser(a3, v15);
    }
    v5 = 1;
  }
LABEL_21:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v5;
}
